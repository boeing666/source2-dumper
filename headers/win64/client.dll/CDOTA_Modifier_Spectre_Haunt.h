#pragma once

class CDOTA_Modifier_Spectre_Haunt : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 destroy_if_target_is_dead; // offset 0x1B18, size 0x4, align 4
    GameTime_t m_fStartAttackTime; // offset 0x1B1C, size 0x4, align 255
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B20, size 0x4, align 4
    bool m_bTargetIsAlive; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
};
