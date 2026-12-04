#pragma once

class CDOTA_Ability_DarkCarnival_FrogSubmerge : public C_DOTABaseAbility /*0x0*/  // sizeof 0x6B0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x6A8]; // offset 0x0
    float32 burrow_duration; // offset 0x6A8, size 0x4, align 4
    ParticleIndex_t m_nBurrowFX; // offset 0x6AC, size 0x4, align 255
};
