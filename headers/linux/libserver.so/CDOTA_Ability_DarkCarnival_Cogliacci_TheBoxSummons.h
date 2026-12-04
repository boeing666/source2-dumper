#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_TheBoxSummons : public CDOTABaseAbility /*0x0*/  // sizeof 0x8F8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    ParticleIndex_t m_nCastFXIndex; // offset 0x85C, size 0x4, align 255
    char _pad_0860[0x78]; // offset 0x860
    GameTime_t m_BoxStartTime; // offset 0x8D8, size 0x4, align 255
    int32 m_nBoxPairsSpawned; // offset 0x8DC, size 0x4, align 4
    bool m_bChaseLaunched; // offset 0x8E0, size 0x1, align 1
    char _pad_08E1[0x3]; // offset 0x8E1
    int32 m_nChasesPending; // offset 0x8E4, size 0x4, align 4
    int32 m_nBoxCastSerial; // offset 0x8E8, size 0x4, align 4
    GameTime_t m_BoxEndTime; // offset 0x8EC, size 0x4, align 255
    bool m_bBoxEndTimeFinal; // offset 0x8F0, size 0x1, align 1
    bool m_bBoxSwapSoundPlayed; // offset 0x8F1, size 0x1, align 1
    char _pad_08F2[0x6]; // offset 0x8F2
};
