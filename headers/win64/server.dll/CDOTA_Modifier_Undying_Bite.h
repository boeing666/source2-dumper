#pragma once

class CDOTA_Modifier_Undying_Bite : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_attack_range; // offset 0x1B18, size 0x4, align 4
    float32 damage; // offset 0x1B1C, size 0x4, align 4
    bool m_bBite; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x1]; // offset 0x1B21
    AttackRecord_t m_nBiteRecord; // offset 0x1B22, size 0x2, align 255
    VectorWS m_vBiteTargetStart; // offset 0x1B24, size 0xC, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vZombies; // offset 0x1B30, size 0x18, align 8
};
