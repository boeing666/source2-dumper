#pragma once

class CCitadel_Ability_Artist_PullBrushVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1470, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    EAbilitySlots_t m_eLeaderAbilitySlot; // offset 0x1098, size 0x2, align 2 | MPropertyStartGroup
    bool m_bLockInitialCastPosition; // offset 0x109A, size 0x1, align 1
    char _pad_109B[0x1]; // offset 0x109B
    float32 m_flSpacingBetweenBlockers; // offset 0x109C, size 0x4, align 4
    float32 m_flAdditionalTraceDistance; // offset 0x10A0, size 0x4, align 4
    float32 m_flTraceSurfaceOffset; // offset 0x10A4, size 0x4, align 4
    float32 m_flDragSpringStrength; // offset 0x10A8, size 0x4, align 4
    float32 m_flDragDamp; // offset 0x10AC, size 0x4, align 4
    float32 m_flDrawingLingerTime; // offset 0x10B0, size 0x4, align 4
    bool m_bShowDesatVolume; // offset 0x10B4, size 0x1, align 1
    char _pad_10B5[0x3]; // offset 0x10B5
    float32 m_flBlockerExtent; // offset 0x10B8, size 0x4, align 4
    float32 m_flMinStrokeDistance; // offset 0x10BC, size 0x4, align 4
    CEmbeddedSubclass< CCitadelModifier > m_CollisionModifier; // offset 0x10C0, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SpawnParticle; // offset 0x10D0, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DragParticle; // offset 0x11B0, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_StrokeParticle; // offset 0x1290, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_BlockerModel; // offset 0x1370, size 0xE0, align 8
    CSoundEventName m_strStrokeSound; // offset 0x1450, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strPaintingLoopSound; // offset 0x1460, size 0x10, align 8
};
