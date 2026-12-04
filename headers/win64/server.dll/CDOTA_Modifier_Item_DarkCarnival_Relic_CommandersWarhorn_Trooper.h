#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_CommandersWarhorn_Trooper : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 trooper_think_interval; // offset 0x1B18, size 0x4, align 4
    float32 trooper_bat_reduction; // offset 0x1B1C, size 0x4, align 4
    VectorWS m_vCenter; // offset 0x1B20, size 0xC, align 4
    VectorWS m_vHome; // offset 0x1B2C, size 0xC, align 4
    float32 m_flRadius; // offset 0x1B38, size 0x4, align 4
    CHandle< CDOTABaseAbility > m_hGladiatorsUnite; // offset 0x1B3C, size 0x4, align 4
};
