#include <QApplication>
#include "mainwindow.h"
int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    MainWindow window;
    window.show();
    // Цикл событий ОБЯЗАТЕЛЕН: без него QTimer не тикает,
    // а mousePressEvent не вызывается. В отличие от ЛР1 (блокирующий stdin).
    return app.exec();
}