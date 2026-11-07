//  Copyright 2026 Moububai
#ifndef  UPDATABLE_H
#define  UPDATABLE_H

class Updatable {
 public:
    virtual void update() = 0;
    virtual ~Updatable() = default;
 protected:
    Updatable() = default;
};
#endif  //  UPDATATBLE_H
