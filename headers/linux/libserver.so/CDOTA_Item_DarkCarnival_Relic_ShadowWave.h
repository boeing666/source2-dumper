#pragma once

class CDOTA_Item_DarkCarnival_Relic_ShadowWave : public CDOTA_Item /*0x0*/  // sizeof 0x960, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x938]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_hHitEntities; // offset 0x938, size 0x18, align 8
    float32 m_flBounceRadius; // offset 0x950, size 0x4, align 4
    float32 m_flDamageRadius; // offset 0x954, size 0x4, align 4
    float32 m_flDamage; // offset 0x958, size 0x4, align 4
    float32 m_flArmorDuration; // offset 0x95C, size 0x4, align 4
};
