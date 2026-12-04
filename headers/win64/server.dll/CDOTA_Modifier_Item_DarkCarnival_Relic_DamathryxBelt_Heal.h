#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_DamathryxBelt_Heal : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 heal_amount; // offset 0x1B18, size 0x4, align 4
    float32 heal_distance; // offset 0x1B1C, size 0x4, align 4
    float32 m_flDistanceTraveled; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vLastLocation; // offset 0x1B24, size 0xC, align 4
    float32 m_flPendingOverheadHeal; // offset 0x1B30, size 0x4, align 4
    GameTime_t m_flNextOverheadTime; // offset 0x1B34, size 0x4, align 255
};
