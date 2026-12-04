#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_Froglings : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B78, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B50]; // offset 0x0
    int32 m_nNextSong; // offset 0x1B50, size 0x4, align 4
    float32 frogling_duration; // offset 0x1B54, size 0x4, align 4
    float32 song_interval; // offset 0x1B58, size 0x4, align 4
    float32 song_radius; // offset 0x1B5C, size 0x4, align 4
    float32 burst_damage; // offset 0x1B60, size 0x4, align 4
    float32 battle_burst_duration; // offset 0x1B64, size 0x4, align 4
    float32 movement_burst_duration; // offset 0x1B68, size 0x4, align 4
    float32 slow_resistance_burst_duration; // offset 0x1B6C, size 0x4, align 4
    float32 heal_burst; // offset 0x1B70, size 0x4, align 4
    char _pad_1B74[0x4]; // offset 0x1B74
};
