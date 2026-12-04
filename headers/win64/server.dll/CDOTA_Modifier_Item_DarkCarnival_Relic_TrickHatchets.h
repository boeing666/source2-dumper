#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_TrickHatchets : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 search_radius; // offset 0x1B20, size 0x4, align 4
    int32 axe_count; // offset 0x1B24, size 0x4, align 4
    float32 whirl_rotation_time; // offset 0x1B28, size 0x4, align 4
    float32 whirl_height; // offset 0x1B2C, size 0x4, align 4
    float32 radius_bonus_pct; // offset 0x1B30, size 0x4, align 4
    bool m_bRangedAxePending; // offset 0x1B34, size 0x1, align 1
    bool m_bMeleeAxePending; // offset 0x1B35, size 0x1, align 1
    char _pad_1B36[0x2]; // offset 0x1B36
};
