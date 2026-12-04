#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_Whip : public CDOTABaseAbility /*0x0*/  // sizeof 0x8D8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x8C0]; // offset 0x0
    GameTime_t m_flStartTime; // offset 0x8C0, size 0x4, align 255
    int32 m_nCracksLaunched; // offset 0x8C4, size 0x4, align 4
    int32 m_nWhipCount; // offset 0x8C8, size 0x4, align 4
    int32 m_nEscalationCount; // offset 0x8CC, size 0x4, align 4
    int32 m_nCastEscalationCount; // offset 0x8D0, size 0x4, align 4
    char _pad_08D4[0x4]; // offset 0x8D4
};
