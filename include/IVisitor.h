//  Copyright 2026 Moububai
#ifndef  I_VISITOR_H
#define  I_VISITOR_H

class Text;
class Entity;

class IVisitor {
 public:
    virtual void visit(Text &text) = 0;
    virtual void visit(Entity &entity) = 0;
    virtual ~IVisitor() = default;
 protected:
    IVisitor() = default;
    IVisitor(const IVisitor&) = default;
    IVisitor &operator=(const IVisitor&) = default;
    IVisitor(IVisitor&&) = default;
    IVisitor& operator=(IVisitor&&) = default;
};
#endif  //  I_VISITOR_H
