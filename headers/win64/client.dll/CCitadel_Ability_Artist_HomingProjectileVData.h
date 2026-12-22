#pragma once

class CCitadel_Ability_Artist_HomingProjectileVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1200, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_StackModifier; // offset 0x1178, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1188, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x1198, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_StackingBuffModifier; // offset 0x11A8, size 0x10, align 8
    CSoundEventName m_ExplodeSound; // offset 0x11B8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strInkShootSound; // offset 0x11C8, size 0x10, align 8
    CGlobalSymbol m_strAG2ProjectileFlightHeroState; // offset 0x11D8, size 0x8, align 8 | MPropertyStartGroup
    bool m_bDebug; // offset 0x11E0, size 0x1, align 1 | MPropertyStartGroup
    bool m_bGrantAmmoOnCast; // offset 0x11E1, size 0x1, align 1
    bool m_bDealDamageOnStrokeDestroy; // offset 0x11E2, size 0x1, align 1
    char _pad_11E3[0x1]; // offset 0x11E3
    float32 m_flHomingRange; // offset 0x11E4, size 0x4, align 4
    float32 m_flHomingStrength; // offset 0x11E8, size 0x4, align 4
    float32 m_flRandomUpVelocity; // offset 0x11EC, size 0x4, align 4
    float32 m_flRandomLeftVelocity; // offset 0x11F0, size 0x4, align 4
    float32 m_flSpringStrength; // offset 0x11F4, size 0x4, align 4
    float32 m_flDampingStrength; // offset 0x11F8, size 0x4, align 4
    char _pad_11FC[0x4]; // offset 0x11FC
};
