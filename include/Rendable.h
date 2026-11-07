//  Copyright 2026 Moububai
#ifndef  RENDABLE_H
#define  RENDABLE_H

class Rendable {
 public:
    virtual void render() = 0;
    virtual ~Rendable() = default;
 protected:
    Rendable() = default;
};
#endif  //  RENDABLE_H
