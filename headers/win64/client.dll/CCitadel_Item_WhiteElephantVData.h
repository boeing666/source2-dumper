#pragma once

class CCitadel_Item_WhiteElephantVData : public CitadelItemVData /*0x0*/  // sizeof 0x12D8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CSubclassName< 5 > m_GiftItem; // offset 0x11B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_HoldingModifier; // offset 0x11C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_TakenModifier; // offset 0x11D8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SwapParticle; // offset 0x11E8, size 0xE0, align 8
    CSoundEventName m_strSwapSound; // offset 0x12C8, size 0x10, align 8
};
