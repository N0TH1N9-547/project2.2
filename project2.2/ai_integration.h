#ifndef AI_INTEGRATION_H
#define AI_INTEGRATION_H

#include "main.h"

/* API配置常量（演示用） */
#define DEMO_API_KEY "sk-SBLzFHpMnq3nQOdjnbOeurgEC7n08ngyVWKaDMR4zMKnJFyv"
#define DEMO_BASE_URL "https://api.bianxie.ai/v1/chat/completions"

/* 函数声明 */
// 构建AI请求提示词（演示）
void buildAIDemoPrompt(AIRequest *aiReq, const char *circuitType, CircuitParams *params);
// 模拟API调用流程（仅演示，无实际网络请求）
int simulateAIRequest(AIRequest *aiReq);
// 解析模拟的AI响应（演示）
void parseAIDemoResponse(AIRequest *aiReq);

#endif // AI_INTEGRATION_H