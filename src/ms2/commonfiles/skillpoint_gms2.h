// skillpoint_gms2.h - the skill point maps of GMS2, by job level. Apart from jobsystem_gms2.h because some units have their own views of
// the job classes.
#pragma once

#include "ms2/commonfiles/ugccubecategorytable.h"   // Unk_CubeBoxPtr

enum T_eSubJobLevel { };                                    // the job level (0, 1) the points of a skill count for

// The extra skill points of the character (packet SkillPoint): by source and job level, and the sums by job level.
enum Unk_SkillPointSource { };
typedef ATL::CAtlMap<T_eSubJobLevel, unsigned> SubJobPointMap;
typedef Unk_CubeBoxPtr<SubJobPointMap> SubJobPointMapPtr;
typedef ATL::CAtlMap<Unk_SkillPointSource, SubJobPointMapPtr> SkillPointSourceMap;
extern SkillPointSourceMap DAT_143ab32e8;
extern SubJobPointMap DAT_143ab32f8;
