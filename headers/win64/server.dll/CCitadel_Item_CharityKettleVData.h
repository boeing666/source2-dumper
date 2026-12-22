#pragma once

class CCitadel_Item_CharityKettleVData : public CitadelItemVData /*0x0*/  // sizeof 0x11F8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    int32 m_nPoorestRecipientChoices; // offset 0x11B8, size 0x4, align 4
    char _pad_11BC[0x4]; // offset 0x11BC
    CEmbeddedSubclass< CCitadelModifier > m_RecipientChoiceModifier; // offset 0x11C0, size 0x10, align 8
    CUtlVector< ECurrencySource > m_vecDonationSources; // offset 0x11D0, size 0x18, align 8 | MPropertyStartGroup MPropertyDescription
    CSoundEventName m_strDonationSound; // offset 0x11E8, size 0x10, align 8 | MPropertyStartGroup
};
