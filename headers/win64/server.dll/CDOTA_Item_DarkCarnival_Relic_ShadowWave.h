#pragma once

class CDOTA_Item_DarkCarnival_Relic_ShadowWave : public CDOTA_Item /*0x0*/  // sizeof 0x688, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x660]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_hHitEntities; // offset 0x660, size 0x18, align 8
    float32 m_flBounceRadius; // offset 0x678, size 0x4, align 4
    float32 m_flDamageRadius; // offset 0x67C, size 0x4, align 4
    float32 m_flDamage; // offset 0x680, size 0x4, align 4
    float32 m_flArmorDuration; // offset 0x684, size 0x4, align 4
};
