#pragma once

class C_DOTA_PortraitBuilding : public CBaseAnimatingActivity /*0x0*/  // sizeof 0xDB8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xDA0]; // offset 0x0
    ParticleIndex_t m_nAmbientFXIndex; // offset 0xDA0, size 0x4, align 255
    char _pad_0DA4[0x4]; // offset 0xDA4
    CStrongHandle< InfoForResourceTypeIParticleSystemDefinition > m_nFXIndex; // offset 0xDA8, size 0x8, align 8
    Color m_ParticleTintColor; // offset 0xDB0, size 0x4, align 4
    char _pad_0DB4[0x4]; // offset 0xDB4
};
