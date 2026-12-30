#include <QApplication>
#include <QMainWindow>
#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QToolBar>
#include <QStatusBar>
#include <QFrame>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    app.setApplicationName("Blue Draft");

    QMainWindow window;
    window.setWindowTitle("Blue Draft");
    window.resize(1200, 750);

    QWidget *central = new QWidget;
    central->setStyleSheet("background: #F5F5FA;");

    QHBoxLayout *mainLayout = new QHBoxLayout(central);
    mainLayout->setContentsMargins(12, 12, 12, 12);
    mainLayout->setSpacing(12);

    // Левая панель инструментов
    QFrame *tools = new QFrame;
    tools->setFixedWidth(70);
    tools->setStyleSheet(
        "QFrame { background: #E8E8F2; border-radius: 20px; }"
    );

    QVBoxLayout *toolsLayout = new QVBoxLayout(tools);

    QStringList toolNames = {
        "↖", "✋", "✎", "▢", "○", "T", "◉"
    };

    for (const QString &name : toolNames) {
        QPushButton *button = new QPushButton(name);
        button->setFixedSize(48, 48);
        button->setStyleSheet(
            "QPushButton {"
            "background: transparent;"
            "border: none;"
            "border-radius: 16px;"
            "font-size: 20px;"
            "}"
            "QPushButton:hover { background: #D5D5E5; }"
        );

        toolsLayout->addWidget(button);
    }

    toolsLayout->addStretch();

    // Рабочая область
    QFrame *canvas = new QFrame;
    canvas->setStyleSheet(
        "QFrame {"
        "background: white;"
        "border-radius: 24px;"
        "}"
    );

    QLabel *welcome = new QLabel("Blue Draft");
    welcome->setAlignment(Qt::AlignCenter);
    welcome->setStyleSheet(
        "font-size: 32px;"
        "font-weight: bold;"
        "color: #34344A;"
    );

    QVBoxLayout *canvasLayout = new QVBoxLayout(canvas);
    canvasLayout->addWidget(welcome);

    mainLayout->addWidget(tools);
    mainLayout->addWidget(canvas, 1);

    window.setCentralWidget(central);

    window.statusBar()->showMessage(
        "Blue Draft  •  Ready"
    );

    window.show();

    return app.exec();
}
