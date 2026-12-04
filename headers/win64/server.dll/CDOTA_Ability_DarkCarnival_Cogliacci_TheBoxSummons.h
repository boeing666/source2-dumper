#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_TheBoxSummons : public CDOTABaseAbility /*0x0*/  // sizeof 0x620, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    ParticleIndex_t m_nCastFXIndex; // offset 0x580, size 0x4, align 255
    char _pad_0584[0x7C]; // offset 0x584
    GameTime_t m_BoxStartTime; // offset 0x600, size 0x4, align 255
    int32 m_nBoxPairsSpawned; // offset 0x604, size 0x4, align 4
    bool m_bChaseLaunched; // offset 0x608, size 0x1, align 1
    char _pad_0609[0x3]; // offset 0x609
    int32 m_nChasesPending; // offset 0x60C, size 0x4, align 4
    int32 m_nBoxCastSerial; // offset 0x610, size 0x4, align 4
    GameTime_t m_BoxEndTime; // offset 0x614, size 0x4, align 255
    bool m_bBoxEndTimeFinal; // offset 0x618, size 0x1, align 1
    bool m_bBoxSwapSoundPlayed; // offset 0x619, size 0x1, align 1
    char _pad_061A[0x6]; // offset 0x61A
};
