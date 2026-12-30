// Path engine: the message boxes of its errors, failed tests and assertions. They stand in a file of their own in the
// global client (the string stream comes from a precompiled header there), beside loadcontentprocessing3d.cpp.
// MS2-UNIT: ?\pathengine\errormessages_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define NOMINMAX
#include "ms2/placeholder/ms2stdafx.h"
#include "pathengineglue.h"

#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <string>
#include <sstream>

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

void ReportErrorMessage(const char* title, const char* text);     // loadcontentprocessing3d.cpp

// @gms 0x140b91890 ?AskYesNo@@YA_NPEBD00@Z
bool AskYesNo(const char* title, const char* question, const char* detail)
{
    std::ostringstream os;
    os << question << std::endl;
    os << detail;
    int answer = MessageBoxA(0, os.str().c_str(), title, MB_TASKMODAL | MB_YESNO);
    return answer == IDYES;
}

// @gms 0x140b91d90 ?Error@@YAXPEBD0PEBQEBD@Z
void Error(const char* errorType, const char* errorString, const char* const* attributes)
{
    std::ostringstream os;
    os << "Error type: " << errorType << std::endl;
    os << "Error string: " << errorString << std::endl;
    if (attributes && *attributes)
    {
        os << "Error attributes:" << std::endl;
        do
        {
            os << " " << attributes[0] << " = " << attributes[1] << std::endl;
            attributes += 2;
        } while (*attributes);
    }
    ReportErrorMessage("Error", os.str().c_str());
    if (strcmp(errorType, "Fatal") == 0)
    {
        exit(1);
    }
}

// @gms 0x140b920c0 ?HandleTestFailure@@YAXPEBDH0@Z
void HandleTestFailure(const char* file, int line, const char* comment)
{
    std::ostringstream os;
    os << file << "(" << line << "): test(" << comment << ")";
    ReportErrorMessage("Test case failed, aborting.", os.str().c_str());
    exit(1);
}

// @gms 0x140b921a0 ?HandleAssertion@@YA_NPEBDH0@Z
bool HandleAssertion(const char* file, int line, const char* comment)
{
    std::ostringstream os;
    os << file << "(" << line << "): assertD(" << comment << ")" << std::endl;
    os << std::endl;
    os << "Application execution will continue, but this may result in a crash." << std::endl;
    bool result = AskYesNo("Assertion failed", os.str().c_str(),
                           "Select Yes to continue to report this assertion in the future, or No to stop checking this.");
    return result;
}
#endif  // MS2_GMS2
