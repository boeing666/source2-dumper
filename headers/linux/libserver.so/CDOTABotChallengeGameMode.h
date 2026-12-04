#pragma once

class CDOTABotChallengeGameMode : public CDOTABaseGameMode /*0x0*/  // sizeof 0xDA0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xD60]; // offset 0x0
    bool m_bRuleMidLaneOnly; // offset 0xD60, size 0x1, align 1
    bool m_bRuleEliteBotHeroes; // offset 0xD61, size 0x1, align 1
    bool m_bRuleMeteorStaff; // offset 0xD62, size 0x1, align 1
    bool m_bHasStartedEndgame; // offset 0xD63, size 0x1, align 1
    CHandle< CDOTA_BaseNPC > m_hRadiantAncientNPC; // offset 0xD64, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hDireAncientNPC; // offset 0xD68, size 0x4, align 4
    char _pad_0D6C[0x2C]; // offset 0xD6C
    bool m_bRuleAncientsDuel; // offset 0xD98, size 0x1, align 1
    char _pad_0D99[0x3]; // offset 0xD99
    float32 m_flEndgameTime; // offset 0xD9C, size 0x4, align 4
};
