#pragma once

class C_DOTA_Item_RuneSpawner_Bounty : public CBaseAnimatingActivity /*0x0*/  // sizeof 0xDB0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xDA0]; // offset 0x0
    DOTA_RUNES m_nRuneType; // offset 0xDA0, size 0x4, align 4
    float32 m_flLastSpawnTime; // offset 0xDA4, size 0x4, align 4
    float32 m_flNextSpawnTime; // offset 0xDA8, size 0x4, align 4
    char _pad_0DAC[0x4]; // offset 0xDAC
};
