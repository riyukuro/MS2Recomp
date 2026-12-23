#pragma once
// GMS2 only. The list of animation handles that the precache functions fill; its destructor is called, not expanded.
#include <egmAnimation/AnimationService.h>

class KfmHandleList : public efd::vector<egmAnimation::KFMCache::KFMCacheHandle>
{
public:
    __declspec(noinline) ~KfmHandleList() {}
};
