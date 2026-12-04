#pragma once

class CDOTA_Modifier_SkeletonKing_BoneGuard_Summon : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    int32 talent_skeleton_damage; // offset 0x1B1C, size 0x4, align 4
    bool m_bRespawnReady; // offset 0x1B20, size 0x1, align 1
    bool m_bRespawnConsumed; // offset 0x1B21, size 0x1, align 1
    bool m_bKillParentOnDestroy; // offset 0x1B22, size 0x1, align 1
    char _pad_1B23[0x1]; // offset 0x1B23
    GameTime_t m_flRespawnTime; // offset 0x1B24, size 0x4, align 255
    float32 vampiric_aura; // offset 0x1B28, size 0x4, align 4
    int32 gold_bounty; // offset 0x1B2C, size 0x4, align 4
    int32 xp_bounty; // offset 0x1B30, size 0x4, align 4
    int32 skeleton_building_damage_reduction; // offset 0x1B34, size 0x4, align 4
    int32 skeleton_bonus_hero_damage; // offset 0x1B38, size 0x4, align 4
    int32 m_nVampiricAura; // offset 0x1B3C, size 0x4, align 4
};
