#pragma once

class CCitadelBulletRedirectVolumeVData : public CEntitySubclassVDataBase /*0x0*/  // sizeof 0x118, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x28]; // offset 0x0
    bool m_bRedirectAlongForward; // offset 0x28, size 0x1, align 1
    char _pad_0029[0x3]; // offset 0x29
    float32 m_flRedirectSpreadAngle; // offset 0x2C, size 0x4, align 4
    float32 m_flRedirectChance; // offset 0x30, size 0x4, align 4
    bool m_bRedirectBulletsInside; // offset 0x34, size 0x1, align 1
    bool m_bRedirectFriendlyBullets; // offset 0x35, size 0x1, align 1
    bool m_bRedirectProjectiles; // offset 0x36, size 0x1, align 1
    char _pad_0037[0x1]; // offset 0x37
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RedirectParticle; // offset 0x38, size 0xE0, align 8 | MPropertyStartGroup
};
