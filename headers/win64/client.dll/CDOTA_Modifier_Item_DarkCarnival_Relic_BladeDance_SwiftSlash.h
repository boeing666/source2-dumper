#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_BladeDance_SwiftSlash : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 swiftslash_attack_speed; // offset 0x1B18, size 0x4, align 4
    float32 swiftslash_radius; // offset 0x1B1C, size 0x4, align 4
    float32 swiftslash_attack_rate_multiplier; // offset 0x1B20, size 0x4, align 4
    float32 post_swiftslash_invulnerability_duration; // offset 0x1B24, size 0x4, align 4
};
