#pragma once

class CDOTA_DarkCarnival_Logic_CombatArena : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x660, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x518]; // offset 0x0
    int32 m_nDuration; // offset 0x518, size 0x4, align 4
    float32 m_flTimeLeft; // offset 0x51C, size 0x4, align 4
    CHandle< CTriggerMultiple > m_hInteriorVolume; // offset 0x520, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x524, size 0x4, align 4
    CHandle< CBaseEntity > m_hRoshan; // offset 0x528, size 0x4, align 4
    CHandle< CBaseEntity > m_hRoshanTarget; // offset 0x52C, size 0x4, align 4
    float32 m_flFloodSpawnTimer; // offset 0x530, size 0x4, align 4
    bool m_bBroadcastedTimeRemainingNotification; // offset 0x534, size 0x1, align 1
    char _pad_0535[0x8B]; // offset 0x535
    bool m_bIsBossCombatRound; // offset 0x5C0, size 0x1, align 1
    bool m_bBossKilled; // offset 0x5C1, size 0x1, align 1
    char _pad_05C2[0x7E]; // offset 0x5C2
    int32 m_nEnemiesKilledScore; // offset 0x640, size 0x4, align 4
    int32 m_nCoinsPickedUp; // offset 0x644, size 0x4, align 4
    bool m_bAnyPlayerDeaths; // offset 0x648, size 0x1, align 1
    char _pad_0649[0x3]; // offset 0x649
    int32 m_nTicketStarsEarned; // offset 0x64C, size 0x4, align 4
    bool m_bOptionalObjectivePending; // offset 0x650, size 0x1, align 1
    char _pad_0651[0x3]; // offset 0x651
    int32 m_nRoundStageObjective; // offset 0x654, size 0x4, align 4
    int32 m_nBackstageStageObjective; // offset 0x658, size 0x4, align 4
    char _pad_065C[0x4]; // offset 0x65C
};
