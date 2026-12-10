#pragma once

class CDOTA_Modifier_Bex_EldritchGrasp_Pull : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hGrasper; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vPullLoc; // offset 0x1B1C, size 0xC, align 4
    VectorWS m_vPreviousPullLoc; // offset 0x1B28, size 0xC, align 4
    float32 pull_speed; // offset 0x1B34, size 0x4, align 4
    float32 tentacle_pull_to_range; // offset 0x1B38, size 0x4, align 4
    float32 pull_break_distance; // offset 0x1B3C, size 0x4, align 4
};
