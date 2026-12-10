#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_FireRemnant : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecRemnants; // offset 0x1B20, size 0x18, align 8
    VectorWS m_vLastPosition; // offset 0x1B38, size 0xC, align 4
    bool m_bWasMotionControlled; // offset 0x1B44, size 0x1, align 1
    char _pad_1B45[0x3]; // offset 0x1B45
    int32 m_nLastGameState; // offset 0x1B48, size 0x4, align 4
    ParticleIndex_t m_nImmolationFXIndex; // offset 0x1B4C, size 0x4, align 255
    float32 remnant_duration; // offset 0x1B50, size 0x4, align 4
    int32 max_remnants; // offset 0x1B54, size 0x4, align 4
    float32 teleport_distance; // offset 0x1B58, size 0x4, align 4
    float32 immolation_radius; // offset 0x1B5C, size 0x4, align 4
};
