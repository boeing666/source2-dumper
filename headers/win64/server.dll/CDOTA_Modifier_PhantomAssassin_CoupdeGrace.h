#pragma once

class CDOTA_Modifier_PhantomAssassin_CoupdeGrace : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 crit_bonus; // offset 0x1B18, size 0x4, align 4
    int32 crit_chance; // offset 0x1B1C, size 0x4, align 4
    int32 attacks_to_proc; // offset 0x1B20, size 0x4, align 4
    int32 attacks_to_proc_creeps; // offset 0x1B24, size 0x4, align 4
    int32 dagger_crit_chance; // offset 0x1B28, size 0x4, align 4
    AttackRecord_t m_iCritRecord; // offset 0x1B2C, size 0x2, align 255
    char _pad_1B2E[0x2]; // offset 0x1B2E
    float32 duration; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
