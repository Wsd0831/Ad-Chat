#include "global.h"

// 实现repolish函数，用来刷新QSS样式
std::function<void(QWidget*)> repolish = [](QWidget* w) {
    w->style()->unpolish(w);
    w->style()->polish(w);
};
