#pragma once

class CDOTA_Modifier_Slardar_Amplify_Damage : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 armor_reduction; // offset 0x1B18, size 0x4, align 4
    float32 scepter_delay; // offset 0x1B1C, size 0x4, align 4
    int32 undispellable; // offset 0x1B20, size 0x4, align 4
    float32 puddle_radius; // offset 0x1B24, size 0x4, align 4
    float32 puddle_duration; // offset 0x1B28, size 0x4, align 4
    VectorWS m_vecLastPuddle; // offset 0x1B2C, size 0xC, align 4
    CHandle< C_BaseEntity > m_hPuddle; // offset 0x1B38, size 0x4, align 4
    int32 m_nSelfBuffSerialNumber; // offset 0x1B3C, size 0x4, align 4
};
