//  Copyright 2026 Moububai
#ifndef  RENDER_VISITOR_H
#define  RENDER_VISITOR_H

#include "Camera.h"
#include "IVisitor.h"

#include <memory>

namespace RenderUtils {
enum Status {
    RENDER_SUCCESS = 0
};
}

class RenderVisitor : public IVisitor {
 public:
    explicit RenderVisitor(std::weak_ptr<Camera> camera);
    
    void setCamera(std::weak_ptr<Camera> camera);

    void visit(Text &text) override;
    void visit(Entity &entity) override;

 private:
    std::weak_ptr<Camera> m_camera;
};
#endif  //  RENDER_VISITOR_H
