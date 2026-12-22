#pragma once

class CCitadel_Item_LetterToSantaVData : public CitadelItemVData /*0x0*/  // sizeof 0x12D0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    EModTier_t m_eWishTier; // offset 0x11B8, size 0x1, align 1 | MPropertyStartGroup MPropertyDescription
    char _pad_11B9[0x7]; // offset 0x11B9
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DeliveryParticle; // offset 0x11C0, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strDeliverySound; // offset 0x12A0, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_WishModifier; // offset 0x12B0, size 0x10, align 8 | MPropertyStartGroup MPropertyDescription
    CEmbeddedSubclass< CCitadelModifier > m_DeliveryModifier; // offset 0x12C0, size 0x10, align 8 | MPropertyDescription
};
