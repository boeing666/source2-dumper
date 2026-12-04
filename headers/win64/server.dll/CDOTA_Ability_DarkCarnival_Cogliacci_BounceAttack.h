#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_BounceAttack : public CDOTABaseAbility /*0x0*/  // sizeof 0x5A8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x598]; // offset 0x0
    int32 m_nBallsDropped; // offset 0x598, size 0x4, align 4
    GameTime_t m_RadialSweepStartTime; // offset 0x59C, size 0x4, align 255
    float32 m_flEscalationPct; // offset 0x5A0, size 0x4, align 4
    float32 m_flCastEscalationPct; // offset 0x5A4, size 0x4, align 4
};
