#pragma once

class CDOTA_Modifier_Item_DC_Proximity_Mine_Tome : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecMines; // offset 0x1B18, size 0x18, align 8
    VectorWS m_vLastPosition; // offset 0x1B30, size 0xC, align 4
    float32 m_flDistanceWalked; // offset 0x1B3C, size 0x4, align 4
    bool m_bHasLastPosition; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x3]; // offset 0x1B41
    float32 distance_per_mine; // offset 0x1B44, size 0x4, align 4
    int32 max_live_mines; // offset 0x1B48, size 0x4, align 4
    float32 think_interval; // offset 0x1B4C, size 0x4, align 4
    float32 m_flActiveThinkInterval; // offset 0x1B50, size 0x4, align 4
    float32 max_step_distance; // offset 0x1B54, size 0x4, align 4
};
