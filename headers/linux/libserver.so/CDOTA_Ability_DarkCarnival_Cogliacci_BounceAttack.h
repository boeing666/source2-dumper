#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_BounceAttack : public CDOTABaseAbility /*0x0*/  // sizeof 0x888, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x878]; // offset 0x0
    int32 m_nBallsDropped; // offset 0x878, size 0x4, align 4
    GameTime_t m_RadialSweepStartTime; // offset 0x87C, size 0x4, align 255
    float32 m_flEscalationPct; // offset 0x880, size 0x4, align 4
    float32 m_flCastEscalationPct; // offset 0x884, size 0x4, align 4
};
