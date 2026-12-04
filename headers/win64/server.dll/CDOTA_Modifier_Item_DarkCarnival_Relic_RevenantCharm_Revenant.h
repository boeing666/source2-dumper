#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RevenantCharm_Revenant : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 follow_distance; // offset 0x1B18, size 0x4, align 4
    float32 revenant_think_interval; // offset 0x1B1C, size 0x4, align 4
    float32 base_attack_time; // offset 0x1B20, size 0x4, align 4
    float32 acquire_radius; // offset 0x1B24, size 0x4, align 4
    float32 m_flMoveSpeed; // offset 0x1B28, size 0x4, align 4
    CHandle< CDOTABaseAbility > m_hTheCalling; // offset 0x1B2C, size 0x4, align 4
};
