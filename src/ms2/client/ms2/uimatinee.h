// uimatinee.h - UIMatinee ("Matinee", window id 0x4ef6, 0x68 bytes): the movie of the matinee scene. Only the GMS2 client
// has the class; header name assumed.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/uiobject.h"

class UIMatinee : public UIObject
{
public:
    UIMatinee();
    virtual CString GetTypeName();                              //  1 "Matinee"
    virtual int vfunc_48();                                     // 48 the window id

    void Load();                                                // load the movie as layer 40
    void Unload();
};
MS2_CHECK_SIZE(UIMatinee, 0x68);
#endif  // MS2_GMS2
