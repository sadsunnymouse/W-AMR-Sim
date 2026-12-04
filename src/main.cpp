#include "MainWindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    qputenv("QT_QPA_PLATFORM", qgetenv("QT_QPA_PLATFORM").isEmpty() ? QByteArray("xcb") : qgetenv("QT_QPA_PLATFORM"));

    QApplication app(argc, argv);

    MainWindow window;
    window.show();

    return app.exec();
}