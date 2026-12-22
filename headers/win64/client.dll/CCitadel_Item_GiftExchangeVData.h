#pragma once

class CCitadel_Item_GiftExchangeVData : public CitadelItemVData /*0x0*/  // sizeof 0x13B8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SwapParticle; // offset 0x11B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SwapTrailParticle; // offset 0x1298, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BarrierModifier; // offset 0x1378, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_MoveSpeedModifier; // offset 0x1388, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_TeleportCameraModifier; // offset 0x1398, size 0x10, align 8
    CSoundEventName m_strSwapSound; // offset 0x13A8, size 0x10, align 8 | MPropertyStartGroup
};
