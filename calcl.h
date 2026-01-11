#ifndef calcl_h
#define calcl_h

#include <QMainWindow>

// Use the standard UI namespace which is tied to the .ui file
namespace Ui {
class calcl;
}

class calcl : public QMainWindow
{
    // Declares our class as a QObject which is the base class
    // for all Qt objects
    // QObjects handle events
    Q_OBJECT

public:

    // Declare a constructor and by passing 0 we state this widget
    // has no parent
    explicit calcl(QWidget *parent = 0);
    ~calcl();

private:
    Ui::calcl *ui;

    // These slots are executed when a signal is
    // submitted (Ex. Number button is clicked)
private slots :
    void NumPressed();
    void MathButtonPressed();
    void EqualButtonPressed();
    void ChangeNumberSign();
    void clearDisplay();
};

#endif
