#pragma once

class CDOTA_Modifier_Treant_EyesInTheForest_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 hits_to_kill; // offset 0x1B18, size 0x4, align 4
    float32 vision_aoe; // offset 0x1B1C, size 0x4, align 4
    CDOTA_Tree* m_Tree; // offset 0x1B20, size 0x8, align 8
    CHandle< CBaseEntity > m_hTree; // offset 0x1B28, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B2C, size 0x4, align 255
    bool m_bUpgradedVision; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x7]; // offset 0x1B31
};
