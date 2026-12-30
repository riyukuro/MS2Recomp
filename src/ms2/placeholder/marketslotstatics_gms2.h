// The slot names of the market header (GMS2). In this version the header that gives a unit its "jobCode", "sortValue"
// and "tabIndex" statics has these eight names behind them, so every unit with the header sets them up at start.
// No include guard: a unit made of two source files includes it once for each, with its own MS2_SLOT_NAME.
#ifndef MS2_SLOT_NAME
#define MS2_SLOT_NAME(name) s_market##name
#endif

static CStringA MS2_SLOT_NAME(SlotBlueprint) = "slot_blueprint";
static CStringA MS2_SLOT_NAME(SlotCube) = "CB";
static CStringA MS2_SLOT_NAME(SlotLimited) = "slot_limited";
static CStringA MS2_SLOT_NAME(SlotMusicScore) = "slot_musicScore";
static CStringA MS2_SLOT_NAME(SlotPackage) = "slot_package";
static CStringA MS2_SLOT_NAME(SlotPet) = "Pet";
static CStringA MS2_SLOT_NAME(SlotRidee) = "Ridee";
static CStringA MS2_SLOT_NAME(SlotState) = "slot_state";

#undef MS2_SLOT_NAME
