#pragma once

class CCitadel_Ability_Baba_BenchRun_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x13B0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    float32 m_flMaxChargeJumpDuration; // offset 0x1098, size 0x4, align 4 | MPropertyStartGroup
    Vector m_WeaponOffsetStand; // offset 0x109C, size 0xC, align 4
    Vector m_WeaponOffsetCrouch; // offset 0x10A8, size 0xC, align 4
    char _pad_10B4[0x4]; // offset 0x10B4
    CEmbeddedSubclass< CCitadelModifier > m_BenchRunModifier; // offset 0x10B8, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastParticle; // offset 0x10C8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ChargedJumpParticle; // offset 0x11A8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ChargingJumpParticle; // offset 0x1288, size 0xE0, align 8
    float32 m_flChargeJumpAnimSpeedScale; // offset 0x1368, size 0x4, align 4
    char _pad_136C[0x4]; // offset 0x136C
    CSoundEventName m_strChargingLoopSound; // offset 0x1370, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strChargingStartSound; // offset 0x1380, size 0x10, align 8
    CSoundEventName m_strChargedJumpSound; // offset 0x1390, size 0x10, align 8
    CSoundEventName m_strFullyChargedSound; // offset 0x13A0, size 0x10, align 8
};
