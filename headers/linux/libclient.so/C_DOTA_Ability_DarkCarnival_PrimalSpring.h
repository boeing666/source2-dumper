#pragma once

class C_DOTA_Ability_DarkCarnival_PrimalSpring : public C_DOTABaseAbility /*0x0*/  // sizeof 0x840, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    VectorWS m_vPos; // offset 0x828, size 0xC, align 4
    GameTime_t m_flStartChannelTime; // offset 0x834, size 0x4, align 255
    CHandle< C_BaseEntity > m_hThinker; // offset 0x838, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x83C, size 0x4, align 255
};
