#pragma once

class CDOTA_Modifier_VoidSpirit_Dissimilate_Phase : public CDOTA_Buff /*0x0*/  // sizeof 0x1BC0, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vFirstPortalPos; // offset 0x1B18, size 0xC, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< VectorWS > m_vecDestinations; // offset 0x1B28, size 0x18, align 8
    CUtlVector< ParticleIndex_t > m_vecDestinationParticles; // offset 0x1B40, size 0x18, align 8
    CUtlVector< ParticleIndex_t > m_vecDestinationParticles_EnemyTeam; // offset 0x1B58, size 0x18, align 8
    int32 m_nCurrentDestinationIndex; // offset 0x1B70, size 0x4, align 4
    int32 m_nClosestIndexPosToClick; // offset 0x1B74, size 0x4, align 4
    int32 m_flPortalHeightOffset; // offset 0x1B78, size 0x4, align 4
    char _pad_1B7C[0x4]; // offset 0x1B7C
    char* m_szAlliesPortalFX; // offset 0x1B80, size 0x8, align 8
    char* m_szEnemiesPortalFX; // offset 0x1B88, size 0x8, align 8
    float32 m_flPortalRadius; // offset 0x1B90, size 0x4, align 4
    float32 m_flPortalPadding; // offset 0x1B94, size 0x4, align 4
    float32 m_flFinalImpactDamageRadius; // offset 0x1B98, size 0x4, align 4
    float32 m_flFinalImpactFXRadius; // offset 0x1B9C, size 0x4, align 4
    float32 destination_fx_radius; // offset 0x1BA0, size 0x4, align 4
    float32 damage_radius; // offset 0x1BA4, size 0x4, align 4
    int32 portals_per_ring; // offset 0x1BA8, size 0x4, align 4
    int32 angle_per_ring_portal; // offset 0x1BAC, size 0x4, align 4
    float32 first_ring_distance_offset; // offset 0x1BB0, size 0x4, align 4
    float32 debuff_duration; // offset 0x1BB4, size 0x4, align 4
    int32 aether_remnant_count; // offset 0x1BB8, size 0x4, align 4
    float32 artifice_extra_offset; // offset 0x1BBC, size 0x4, align 4
};
