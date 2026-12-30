// The log templates of the GMS2 build. The KMS build has one out-of-line instance per argument type list, which our sources
// call through a template declared without a body (Unk_AchieveLog<T> and others, invented names). The image inlines them:
// value array and type word on the stack, then the call of CLogString's (level, category, format, ArgList) member.
// gmatch.py force-includes this file into a unit which has such a declaration and defines MS2_GMS2_LOG_<name>_<arguments>.
#pragma once
#include "ms2/fmt/format.h"
class CLogString;
class Unk_CommonLog;
void gms2_WriteLog(void* log, int level, int category, const wchar_t* format, const fmt::ArgList& args);   // the member, called as a function

#define MS2_GMS2_LOG_VALUE(x) fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(x)
#ifdef MS2_GMS2_FILELOG_CALLED   // the image calls Unk_FileLog in this unit
#define MS2_GMS2_FILELOG_INLINE __declspec(noinline)
#else
#define MS2_GMS2_FILELOG_INLINE inline
#endif
#define MS2_GMS2_LOG1(name, log_t) MS2_GMS2_LOG1_AS(inline, name, log_t)
#define MS2_GMS2_LOG1_AS(how, name, log_t)                                                                      \
    template <class A> how void name(log_t* log, int level, int category, const wchar_t* format, const A& a) \
    {                                                                                                           \
        const typename fmt::internal::ArgArray<1>::Type values = {MS2_GMS2_LOG_VALUE(a)};                       \
        gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(a), values));         \
    }
#define MS2_GMS2_LOG2(name, log_t)                                                                              \
    template <class A, class B>                                                                                 \
    inline void name(log_t* log, int level, int category, const wchar_t* format, const A& a, const B& b)        \
    {                                                                                                           \
        const typename fmt::internal::ArgArray<2>::Type values = {MS2_GMS2_LOG_VALUE(a), MS2_GMS2_LOG_VALUE(b)}; \
        gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(a, b), values));      \
    }
#define MS2_GMS2_LOG3(name, log_t)                                                                              \
    template <class A, class B, class C>                                                                        \
    inline void name(log_t* log, int level, int category, const wchar_t* format, const A& a, const B& b, const C& c) \
    {                                                                                                           \
        const typename fmt::internal::ArgArray<3>::Type values = {MS2_GMS2_LOG_VALUE(a), MS2_GMS2_LOG_VALUE(b),  \
                                                                  MS2_GMS2_LOG_VALUE(c)};                       \
        gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(a, b, c), values));   \
    }

#ifdef MS2_GMS2_LOG_Unk_AchieveLog_1
MS2_GMS2_LOG1(Unk_AchieveLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_AdditionalLog_1
MS2_GMS2_LOG1(Unk_AdditionalLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_FileLog_1
MS2_GMS2_LOG1_AS(MS2_GMS2_FILELOG_INLINE, Unk_FileLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_FileLog_2
MS2_GMS2_LOG2(Unk_FileLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_ShopLog_1
MS2_GMS2_LOG1(Unk_ShopLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_OptLog_1
MS2_GMS2_LOG1(Unk_OptLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_FeatureLog_1
MS2_GMS2_LOG1(Unk_FeatureLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_SkillTableLog_2
MS2_GMS2_LOG2(Unk_SkillTableLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_ItemDataLog_2
MS2_GMS2_LOG2(Unk_ItemDataLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_FUN_1401e0850_2
MS2_GMS2_LOG2(FUN_1401e0850, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_BurningLevelupLog_2
MS2_GMS2_LOG2(Unk_BurningLevelupLog, Unk_CommonLog)
#endif
#ifdef MS2_GMS2_LOG_Unk_GemLog_3
MS2_GMS2_LOG3(Unk_GemLog, CLogString)
#endif
#ifdef MS2_GMS2_LOG_Unk_EquipLog_3
MS2_GMS2_LOG3(Unk_EquipLog, CLogString)
#endif
