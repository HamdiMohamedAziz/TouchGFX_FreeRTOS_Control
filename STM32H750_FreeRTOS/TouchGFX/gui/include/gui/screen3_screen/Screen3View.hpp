#ifndef SCREEN3VIEW_HPP
#define SCREEN3VIEW_HPP

#include <gui_generated/screen3_screen/Screen3ViewBase.hpp>
#include <gui/screen3_screen/Screen3Presenter.hpp>

class Screen3View : public Screen3ViewBase
{
public:
    Screen3View();
    virtual ~Screen3View() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
    virtual void solution1function();
    virtual void solution2function();
    virtual void solution3function();
    virtual void solution4function();
    virtual void solution5function();
    virtual void function1();

protected:
};

#endif // SCREEN3VIEW_HPP
