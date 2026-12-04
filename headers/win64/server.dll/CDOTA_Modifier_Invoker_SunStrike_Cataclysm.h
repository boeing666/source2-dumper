#pragma once

class CDOTA_Modifier_Invoker_SunStrike_Cataclysm : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 area_of_effect; // offset 0x1B18, size 0x4, align 4
    float32 damage; // offset 0x1B1C, size 0x4, align 4
    float32 vision_distance; // offset 0x1B20, size 0x4, align 4
    float32 vision_duration; // offset 0x1B24, size 0x4, align 4
    float32 spell_amp; // offset 0x1B28, size 0x4, align 4
    float32 spell_lifesteal; // offset 0x1B2C, size 0x4, align 4
    VectorWS m_vSoundPos; // offset 0x1B30, size 0xC, align 4
    bool m_bPlaySound; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
};
