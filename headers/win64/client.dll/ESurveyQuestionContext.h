#pragma once

enum ESurveyQuestionContext : uint32_t  // sizeof 0x4
{
    k_eSurveyQuestionContext_Invalid = 0,
    k_eSurveyQuestionContext_NormalMM = 1,
    k_eSurveyQuestionContext_BrawlMM = 2,
    k_eSurveyQuestionContext_RankedMM = 3,
};
