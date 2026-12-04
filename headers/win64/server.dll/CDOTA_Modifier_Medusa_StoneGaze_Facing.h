#pragma once

class CDOTA_Modifier_Medusa_StoneGaze_Facing : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 face_duration; // offset 0x1B18, size 0x4, align 4
    float32 stone_duration; // offset 0x1B1C, size 0x4, align 4
    float32 duration; // offset 0x1B20, size 0x4, align 4
    float32 vision_cone; // offset 0x1B24, size 0x4, align 4
    float32 m_flAccumulatedTime; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CountdownTimer ctFacing; // offset 0x1B30, size 0x18, align 8
    bool m_bAlreadyStoned; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x3]; // offset 0x1B49
    ParticleIndex_t m_nFXIndex; // offset 0x1B4C, size 0x4, align 255
};
