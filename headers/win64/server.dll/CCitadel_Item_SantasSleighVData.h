#pragma once

class CCitadel_Item_SantasSleighVData : public CitadelItemVData /*0x0*/  // sizeof 0x1228, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_RideModifier; // offset 0x11B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BarrierModifier; // offset 0x11C8, size 0x10, align 8
    CSoundEventName m_strBoardSound; // offset 0x11D8, size 0x10, align 8
    CSoundEventName m_strRideEndSound; // offset 0x11E8, size 0x10, align 8
    bool m_bCarriesCaster; // offset 0x11F8, size 0x1, align 1
    char _pad_11F9[0x3]; // offset 0x11F9
    int32 m_nReindeerCount; // offset 0x11FC, size 0x4, align 4
    float32 m_flReindeerLeadDistance; // offset 0x1200, size 0x4, align 4
    float32 m_flReindeerSideSpacing; // offset 0x1204, size 0x4, align 4
    float32 m_flReindeerStepBack; // offset 0x1208, size 0x4, align 4
    float32 m_flClimbHeight; // offset 0x120C, size 0x4, align 4
    float32 m_flStepDownHeight; // offset 0x1210, size 0x4, align 4
    float32 m_flFloatDownRate; // offset 0x1214, size 0x4, align 4
    float32 m_flDistanceAboveGround; // offset 0x1218, size 0x4, align 4
    float32 m_flCornerSidestepStep; // offset 0x121C, size 0x4, align 4
    float32 m_flCornerSidestepBudget; // offset 0x1220, size 0x4, align 4
    char _pad_1224[0x4]; // offset 0x1224
};
