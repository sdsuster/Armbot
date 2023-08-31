#ifndef OBSERVER_H
#define OBSERVER_H
#include <LinkedList.h>

struct IObserver
{
private:
    /* data */
public:
    virtual void update() = 0;
    IObserver();
    ~IObserver(){};
};

static LinkedList<IObserver*> *_observers = new LinkedList<IObserver*>();

class Publisher
{
private:
    

public:
    ~Publisher();
    static void Publisher::addObserver(IObserver *observer) {
        if(observer == NULL)
            _observers = new LinkedList<IObserver *>();
        _observers->add(observer);
    }
    Publisher(){}
    static void removeObserverAt(int i);
    static void notify();
};



#endif