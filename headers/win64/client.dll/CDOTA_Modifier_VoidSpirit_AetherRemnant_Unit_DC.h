#pragma once

class CDOTA_Modifier_VoidSpirit_AetherRemnant_Unit_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1C20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    Vector m_vFacingDir; // offset 0x1B18, size 0xC, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< CHandle< C_BaseEntity > > m_hWatchPathThinkers; // offset 0x1B28, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_hShardWatchPathThinkers; // offset 0x1B40, size 0x18, align 8
    ParticleIndex_t m_nBeamFXIndex; // offset 0x1B58, size 0x4, align 255
    ParticleIndex_t m_nShardBeamFXIndex; // offset 0x1B5C, size 0x4, align 255
    ParticleIndex_t m_nChannelFigureFXIndex; // offset 0x1B60, size 0x4, align 255
    char _pad_1B64[0x4]; // offset 0x1B64
    CUtlVector< ParticleIndex_t > m_vecTriggeredBeamFX; // offset 0x1B68, size 0x18, align 8
    ParticleIndex_t m_nHeroFXIndex; // offset 0x1B80, size 0x4, align 255
    char _pad_1B84[0x4]; // offset 0x1B84
    CUtlVector< int32 > m_nViewerIDs; // offset 0x1B88, size 0x18, align 8
    int32 m_nViewerTeam; // offset 0x1BA0, size 0x4, align 4
    float32 remnant_watch_distance; // offset 0x1BA4, size 0x4, align 4
    float32 remnant_watch_radius; // offset 0x1BA8, size 0x4, align 4
    float32 duration; // offset 0x1BAC, size 0x4, align 4
    float32 watch_path_vision_radius; // offset 0x1BB0, size 0x4, align 4
    float32 impact_damage; // offset 0x1BB4, size 0x4, align 4
    float32 pull_duration; // offset 0x1BB8, size 0x4, align 4
    float32 activation_delay; // offset 0x1BBC, size 0x4, align 4
    bool m_bHasShardWatchPath; // offset 0x1BC0, size 0x1, align 1
    bool m_bWatchPathSpent; // offset 0x1BC1, size 0x1, align 1
    bool m_bShardWatchPathSpent; // offset 0x1BC2, size 0x1, align 1
    char _pad_1BC3[0x5]; // offset 0x1BC3
    CUtlVector< CHandle< C_BaseEntity > > m_hPulledUnits; // offset 0x1BC8, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_hCaughtUnits; // offset 0x1BE0, size 0x18, align 8
    bool m_bPulling; // offset 0x1BF8, size 0x1, align 1
    char _pad_1BF9[0x3]; // offset 0x1BF9
    GameTime_t m_flPullEndTime; // offset 0x1BFC, size 0x4, align 255
    VectorWS m_vPullCatchCenter; // offset 0x1C00, size 0xC, align 4
    bool bIsArtifice; // offset 0x1C0C, size 0x1, align 1
    char _pad_1C0D[0x3]; // offset 0x1C0D
    float32 artifice_duration_override; // offset 0x1C10, size 0x4, align 4
    float32 artifice_pct_effectiveness; // offset 0x1C14, size 0x4, align 4
    bool m_bActivated; // offset 0x1C18, size 0x1, align 1
    char _pad_1C19[0x3]; // offset 0x1C19
    float32 m_flRotation; // offset 0x1C1C, size 0x4, align 4
};
