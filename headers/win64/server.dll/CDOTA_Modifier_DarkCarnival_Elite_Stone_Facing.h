#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Stone_Facing : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 gaze_radius; // offset 0x1B18, size 0x4, align 4
    float32 vision_cone; // offset 0x1B1C, size 0x4, align 4
    float32 face_duration; // offset 0x1B20, size 0x4, align 4
    float32 stone_duration; // offset 0x1B24, size 0x4, align 4
    float32 bonus_physical_damage; // offset 0x1B28, size 0x4, align 4
    float32 m_flAccumulatedTime; // offset 0x1B2C, size 0x4, align 4
    GameTime_t m_flLastThink; // offset 0x1B30, size 0x4, align 255
    ParticleIndex_t m_nFXIndex; // offset 0x1B34, size 0x4, align 255
    ParticleIndex_t m_nDebuffFXIndex; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
