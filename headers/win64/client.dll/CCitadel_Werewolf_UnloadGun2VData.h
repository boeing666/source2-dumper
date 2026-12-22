#pragma once

class CCitadel_Werewolf_UnloadGun2VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12C0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strShootSound; // offset 0x10A8, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_GunReloadParticle; // offset 0x10B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_MuzzleFlashParticle; // offset 0x1198, size 0xE0, align 8
    bool m_bGrantAmmoOnCast; // offset 0x1278, size 0x1, align 1 | MPropertyStartGroup
    char _pad_1279[0x7]; // offset 0x1279
    CPiecewiseCurve m_InaccuracyCurveScaleDuringPrecast; // offset 0x1280, size 0x40, align 8
};
