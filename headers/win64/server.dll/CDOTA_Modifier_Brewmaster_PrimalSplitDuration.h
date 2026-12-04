#pragma once

class CDOTA_Modifier_Brewmaster_PrimalSplitDuration : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_brewling_hp; // offset 0x1B18, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B1C, size 0x4, align 4
    int32 m_nBonusHP; // offset 0x1B20, size 0x4, align 4
    int32 m_nBonusDamage; // offset 0x1B24, size 0x4, align 4
};
