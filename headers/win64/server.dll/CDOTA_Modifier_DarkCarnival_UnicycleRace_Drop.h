#pragma once

class CDOTA_Modifier_DarkCarnival_UnicycleRace_Drop : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hRace; // offset 0x1B18, size 0x4, align 4
    float32 m_flRadius; // offset 0x1B1C, size 0x4, align 4
    float32 m_flModelScale; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nDropFX; // offset 0x1B24, size 0x4, align 255
    VectorWS m_vSinkStart; // offset 0x1B28, size 0xC, align 4
    GameTime_t m_SinkStartTime; // offset 0x1B34, size 0x4, align 255
    float32 m_flSinkDuration; // offset 0x1B38, size 0x4, align 4
    bool m_bCollected; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0xB]; // offset 0x1B3D
};
