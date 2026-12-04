#pragma once

class C_DOTABotChallengeGameMode : public C_DOTABaseGameMode /*0x0*/  // sizeof 0xA88, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xA80]; // offset 0x0
    bool m_bRuleAncientsDuel; // offset 0xA80, size 0x1, align 1
    char _pad_0A81[0x3]; // offset 0xA81
    float32 m_flEndgameTime; // offset 0xA84, size 0x4, align 4
};
