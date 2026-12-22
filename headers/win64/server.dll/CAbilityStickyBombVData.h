#pragma once

class CAbilityStickyBombVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x11C8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_BombAttachedModifier; // offset 0x1098, size 0x10, align 8 | MPropertyGroupName
    CEmbeddedSubclass< CCitadelModifier > m_SelfBuffModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_KillCheckModifier; // offset 0x10B8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastBombParticle; // offset 0x10C8, size 0xE0, align 8 | MPropertyStartGroup
    float32 m_flPostRangeGravityScale; // offset 0x11A8, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flAllyCollideRadius; // offset 0x11AC, size 0x4, align 4
    float32 m_flBombDragStartRange; // offset 0x11B0, size 0x4, align 4
    float32 m_flBombDragStartValue; // offset 0x11B4, size 0x4, align 4
    float32 m_flBombDragEndValue; // offset 0x11B8, size 0x4, align 4
    float32 m_flAllyTargetRangeMult; // offset 0x11BC, size 0x4, align 4
    float32 m_flHookTargetOnlyWindow; // offset 0x11C0, size 0x4, align 4
    char _pad_11C4[0x4]; // offset 0x11C4
};
