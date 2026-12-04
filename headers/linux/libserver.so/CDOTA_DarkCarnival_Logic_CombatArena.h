#pragma once

class CDOTA_DarkCarnival_Logic_CombatArena : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x938, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F0]; // offset 0x0
    int32 m_nDuration; // offset 0x7F0, size 0x4, align 4
    float32 m_flTimeLeft; // offset 0x7F4, size 0x4, align 4
    CHandle< CTriggerMultiple > m_hInteriorVolume; // offset 0x7F8, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x7FC, size 0x4, align 4
    CHandle< CBaseEntity > m_hRoshan; // offset 0x800, size 0x4, align 4
    CHandle< CBaseEntity > m_hRoshanTarget; // offset 0x804, size 0x4, align 4
    float32 m_flFloodSpawnTimer; // offset 0x808, size 0x4, align 4
    bool m_bBroadcastedTimeRemainingNotification; // offset 0x80C, size 0x1, align 1
    char _pad_080D[0x8B]; // offset 0x80D
    bool m_bIsBossCombatRound; // offset 0x898, size 0x1, align 1
    bool m_bBossKilled; // offset 0x899, size 0x1, align 1
    char _pad_089A[0x7E]; // offset 0x89A
    int32 m_nEnemiesKilledScore; // offset 0x918, size 0x4, align 4
    int32 m_nCoinsPickedUp; // offset 0x91C, size 0x4, align 4
    bool m_bAnyPlayerDeaths; // offset 0x920, size 0x1, align 1
    char _pad_0921[0x3]; // offset 0x921
    int32 m_nTicketStarsEarned; // offset 0x924, size 0x4, align 4
    bool m_bOptionalObjectivePending; // offset 0x928, size 0x1, align 1
    char _pad_0929[0x3]; // offset 0x929
    int32 m_nRoundStageObjective; // offset 0x92C, size 0x4, align 4
    int32 m_nBackstageStageObjective; // offset 0x930, size 0x4, align 4
    char _pad_0934[0x4]; // offset 0x934
};
