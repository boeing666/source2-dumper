#pragma once

class CDOTA_Modifier_Zuus_Heavenly_Jump : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 hop_duration; // offset 0x1B18, size 0x4, align 4
    int32 hop_height; // offset 0x1B1C, size 0x4, align 4
    int32 hop_distance; // offset 0x1B20, size 0x4, align 4
    int32 search_radius; // offset 0x1B24, size 0x4, align 4
    float32 m_flStartZ; // offset 0x1B28, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B2C, size 0x4, align 4
    float32 m_flJumpDuration; // offset 0x1B30, size 0x4, align 4
    float32 m_flJumpHeight; // offset 0x1B34, size 0x4, align 4
    Vector m_vTargetHorizontalDirection; // offset 0x1B38, size 0xC, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
    CUtlVector< CHandle< CBaseEntity > > hUnitsToHit; // offset 0x1B48, size 0x18, align 8
    bool m_bLaunched; // offset 0x1B60, size 0x1, align 1
    char _pad_1B61[0x7]; // offset 0x1B61
};
