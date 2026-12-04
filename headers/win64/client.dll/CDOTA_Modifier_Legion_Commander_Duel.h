#pragma once

class CDOTA_Modifier_Legion_Commander_Duel : public CDOTA_Buff /*0x0*/  // sizeof 0x1B90, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 reward_damage; // offset 0x1B18, size 0x4, align 4
    int32 assist_reward_damage; // offset 0x1B1C, size 0x4, align 4
    int32 damage_reduction_pct; // offset 0x1B20, size 0x4, align 4
    int32 debuff_immunity; // offset 0x1B24, size 0x4, align 4
    int32 team_duel; // offset 0x1B28, size 0x4, align 4
    int32 trigger_pta_on_victory; // offset 0x1B2C, size 0x4, align 4
    float32 duel_refresh_on_victory; // offset 0x1B30, size 0x4, align 4
    bool m_bAttacked; // offset 0x1B34, size 0x1, align 1
    bool m_bHadAVictor; // offset 0x1B35, size 0x1, align 1
    char _pad_1B36[0x2]; // offset 0x1B36
    GameTime_t m_flTimeDuelStart; // offset 0x1B38, size 0x4, align 255
    CHandle< C_BaseEntity > m_hPartner; // offset 0x1B3C, size 0x4, align 4
    float32 m_flNextTime; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
    CUtlVector< CHandle< C_BaseEntity > > hAlreadyHitList; // offset 0x1B48, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_hAllyAssisters; // offset 0x1B60, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_hEnemyAssisters; // offset 0x1B78, size 0x18, align 8
};
