#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_BladeDance_SwiftSlash : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 swiftslash_attack_speed; // offset 0x1B18, size 0x4, align 4
    float32 swiftslash_radius; // offset 0x1B1C, size 0x4, align 4
    float32 swiftslash_attack_rate_multiplier; // offset 0x1B20, size 0x4, align 4
    float32 post_swiftslash_invulnerability_duration; // offset 0x1B24, size 0x4, align 4
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B28, size 0x4, align 4
    int32 m_nJumps; // offset 0x1B2C, size 0x4, align 4
    bool m_bFirstHit; // offset 0x1B30, size 0x1, align 1
    bool m_bEndNext; // offset 0x1B31, size 0x1, align 1
    char _pad_1B32[0x2]; // offset 0x1B32
    GameTime_t m_fNextAttackTime; // offset 0x1B34, size 0x4, align 255
};
