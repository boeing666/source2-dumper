#pragma once

class CDOTABotChallengeGameMode : public CDOTABaseGameMode /*0x0*/  // sizeof 0xAC0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xA80]; // offset 0x0
    bool m_bRuleMidLaneOnly; // offset 0xA80, size 0x1, align 1
    bool m_bRuleEliteBotHeroes; // offset 0xA81, size 0x1, align 1
    bool m_bRuleMeteorStaff; // offset 0xA82, size 0x1, align 1
    bool m_bHasStartedEndgame; // offset 0xA83, size 0x1, align 1
    CHandle< CDOTA_BaseNPC > m_hRadiantAncientNPC; // offset 0xA84, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hDireAncientNPC; // offset 0xA88, size 0x4, align 4
    char _pad_0A8C[0x2C]; // offset 0xA8C
    bool m_bRuleAncientsDuel; // offset 0xAB8, size 0x1, align 1
    char _pad_0AB9[0x3]; // offset 0xAB9
    float32 m_flEndgameTime; // offset 0xABC, size 0x4, align 4
};
