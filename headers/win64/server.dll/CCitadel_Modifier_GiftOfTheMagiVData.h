#pragma once

class CCitadel_Modifier_GiftOfTheMagiVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x8C8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_GiftParticle; // offset 0x798, size 0xE0, align 8
    CSoundEventName m_strGiveSound; // offset 0x878, size 0x10, align 8
    CSoundEventName m_strReturnedSound; // offset 0x888, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_GivenModifier; // offset 0x898, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ReceivedModifier; // offset 0x8A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ReturnedNotificationModifier; // offset 0x8B8, size 0x10, align 8
};
