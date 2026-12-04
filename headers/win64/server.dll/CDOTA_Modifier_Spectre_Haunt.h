#pragma once

class CDOTA_Modifier_Spectre_Haunt : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bRealityApplied; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    int32 destroy_if_target_is_dead; // offset 0x1B1C, size 0x4, align 4
    GameTime_t m_fStartAttackTime; // offset 0x1B20, size 0x4, align 255
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B24, size 0x4, align 4
    bool m_bTargetIsAlive; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x7]; // offset 0x1B29
};
