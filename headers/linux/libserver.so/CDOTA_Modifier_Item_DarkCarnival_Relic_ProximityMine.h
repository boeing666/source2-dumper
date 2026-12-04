#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_ProximityMine : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    float32 max_step_distance; // offset 0x1B1C, size 0x4, align 4
    float32 think_interval; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vLastPosition; // offset 0x1B24, size 0xC, align 4
    float32 m_flDistanceWalked; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
    CUtlVector< CHandle< CBaseEntity > > m_vecMines; // offset 0x1B38, size 0x18, align 8
    float32 distance_per_mine; // offset 0x1B50, size 0x4, align 4
    float32 mine_duration; // offset 0x1B54, size 0x4, align 4
    int32 max_mines; // offset 0x1B58, size 0x4, align 4
    char _pad_1B5C[0x4]; // offset 0x1B5C
};
