#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_DeadeyeFlintlocks : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 bounce_strength_pct; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< AttackRecord_t > m_ProcAttackRecords; // offset 0x1B28, size 0x18, align 8
    int32 m_nProcTick; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
