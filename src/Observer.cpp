#include "Observer.h"
#include "Arduino.h"

Publisher::~Publisher()
{
}

IObserver::IObserver(){ Publisher::addObserver(this);
}
void Publisher::removeObserverAt(int i){
    _observers->remove(i);
}
void Publisher::notify()  {
    for (size_t i = 0; i < _observers->size(); i++) {
        _observers->get(i)->update();
    }

}