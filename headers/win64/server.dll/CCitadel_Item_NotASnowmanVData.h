#pragma once

class CCitadel_Item_NotASnowmanVData : public CitadelItemVData /*0x0*/  // sizeof 0x1210, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CSubclassName< 0 > m_sSnowmanProp; // offset 0x11B8, size 0x10, align 8
    CSoundEventName m_strBuildSound; // offset 0x11C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_HiddenModifier; // offset 0x11D8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_OccupiedModifier; // offset 0x11E8, size 0x10, align 8
    float32 m_flWallClearance; // offset 0x11F8, size 0x4, align 4
    float32 m_flGroundSearchDistance; // offset 0x11FC, size 0x4, align 4
    float32 m_flExitInputDelay; // offset 0x1200, size 0x4, align 4
    float32 m_flExitCastTime; // offset 0x1204, size 0x4, align 4
    float32 m_flEnterCameraPitch; // offset 0x1208, size 0x4, align 4
    char _pad_120C[0x4]; // offset 0x120C
};
