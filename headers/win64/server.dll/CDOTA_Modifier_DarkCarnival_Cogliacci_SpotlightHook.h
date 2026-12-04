#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_SpotlightHook : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vStartPosition; // offset 0x1B18, size 0xC, align 4
    Vector m_vDirection; // offset 0x1B24, size 0xC, align 4
    float32 m_flDistance; // offset 0x1B30, size 0x4, align 4
    float32 m_flTraveled; // offset 0x1B34, size 0x4, align 4
    float32 m_flRetractEndTime; // offset 0x1B38, size 0x4, align 4
    bool m_bRetracting; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
    CHandle< CBaseEntity > m_hVictim; // offset 0x1B40, size 0x4, align 4
    ParticleIndex_t m_nChainFXIndex; // offset 0x1B44, size 0x4, align 255
    float32 hook_speed; // offset 0x1B48, size 0x4, align 4
    float32 hook_return_speed; // offset 0x1B4C, size 0x4, align 4
    float32 hook_width; // offset 0x1B50, size 0x4, align 4
    float32 hook_damage; // offset 0x1B54, size 0x4, align 4
    float32 hook_head_offset; // offset 0x1B58, size 0x4, align 4
    char _pad_1B5C[0x4]; // offset 0x1B5C
};
