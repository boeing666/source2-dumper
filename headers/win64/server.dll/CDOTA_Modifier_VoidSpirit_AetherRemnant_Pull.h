#pragma once

class CDOTA_Modifier_VoidSpirit_AetherRemnant_Pull : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFXIndex; // offset 0x1B18, size 0x4, align 255
    PlayerID_t m_nPlayerID; // offset 0x1B1C, size 0x4, align 255
    float32 m_fMovementSpeed; // offset 0x1B20, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hPullTarget; // offset 0x1B24, size 0x4, align 4
    float32 think_interval; // offset 0x1B28, size 0x4, align 4
    float32 artifice_pct_effectiveness; // offset 0x1B2C, size 0x4, align 4
    bool bIsArtifice; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x7]; // offset 0x1B31
};
