#pragma once

class CDOTA_Modifier_Shadow_Demon_Purge_Slow : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bCasterIsEnemy; // offset 0x1B18, size 0x1, align 1
    bool m_bCasterIsParent; // offset 0x1B19, size 0x1, align 1
    bool apply_poison_stacks; // offset 0x1B1A, size 0x1, align 1
    char _pad_1B1B[0x1]; // offset 0x1B1B
    int32 m_nPoisonStacksToApply; // offset 0x1B1C, size 0x4, align 4
    GameTime_t m_NextPoisonStackTime; // offset 0x1B20, size 0x4, align 255
    char _pad_1B24[0x4]; // offset 0x1B24
};
