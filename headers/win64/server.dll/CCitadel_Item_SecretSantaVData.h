#pragma once

class CCitadel_Item_SecretSantaVData : public CitadelItemVData /*0x0*/  // sizeof 0x1328, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    EModTier_t m_eGiftTier; // offset 0x11B8, size 0x1, align 1
    EModTier_t m_eReturnGiftTier; // offset 0x11B9, size 0x1, align 1
    char _pad_11BA[0x2]; // offset 0x11BA
    float32 m_flSantaCheckInterval; // offset 0x11BC, size 0x4, align 4
    float32 m_flBotGiftDelay; // offset 0x11C0, size 0x4, align 4
    float32 m_flDebtAnnouncementDuration; // offset 0x11C4, size 0x4, align 4
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DeliveryParticle; // offset 0x11C8, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_GiftChoiceModifier; // offset 0x12A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_DebtModifier; // offset 0x12B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_GiftWaitingModifier; // offset 0x12C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ReturnGiftWaitingModifier; // offset 0x12D8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_GiftGivenModifier; // offset 0x12E8, size 0x10, align 8
    CSoundEventName m_strDebtSound; // offset 0x12F8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strGiftReceivedSound; // offset 0x1308, size 0x10, align 8
    CSoundEventName m_strGiftGivenSound; // offset 0x1318, size 0x10, align 8
};
