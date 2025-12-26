//
// Created by aj on 12/26/25.
//


// Linear interpolation
// sf::Vector2f lerp(const sf::Vector2f& a, const sf::Vector2f& b, float t){
//     return a + (b - a) * t;
// }

// struct TrailPoint { sf::Vector2f pos; float scale; sf::Uint8 alpha; float rotation; };
    // const unsigned W = 1280, H = 720;
    // sf::RenderWindow window({W,H}, "Fast Pitch - No Pause");
    // window.setFramerateLimit(144);
    //
    // const float baseRadius = 28.f;
    // sf::CircleShape ball(baseRadius);
    // ball.setOrigin(baseRadius, baseRadius);
    // ball.setFillColor(sf::Color(245,245,245));
    // ball.setOutlineThickness(2.f);
    // ball.setOutlineColor(sf::Color(200,200,200));
    // sf::RectangleShape seam(sf::Vector2f(baseRadius * 1.6f, 3.f));
    // seam.setOrigin(seam.getSize().x/2.f, seam.getSize().y/2.f);
    // seam.setFillColor(sf::Color(180,30,30));
    //
    // std::deque<TrailPoint> trail;
    // const size_t maxTrail = 26;
    //
    // // Angled straight-line path: mound -> pass (near camera) -> offscreen beyond (ensure fully out)
    // sf::Vector2f startPos(W * 0.18f, H * 0.18f);
    // sf::Vector2f passPos (W * 0.55f, H * 0.65f);
    // sf::Vector2f endPos  (W * 1.6f, -H * 0.5f); // well offscreen
    //
    // // Total time to go start -> end (linear motion). Shorter = faster.
    // const float totalDuration = 0.60f; // seconds (adjust: 0.5-0.8 realistic fast pitch)
    // sf::Clock clock;
    // bool loop = true;
    //
    // // scale mapping: map normalized t to scale (peak near passPos)
    // const float minScale = 0.10f, peakScale = 4.0f;
    //
    // // spin magnitude
    // const float spinRevs = 7.f;
    //
    // while(window.isOpen()){
    //     sf::Event ev;
    //     while(window.pollEvent(ev)){
    //         if(ev.type == sf::Event::Closed) window.close();
    //         if(ev.type == sf::Event::KeyPressed && ev.key.code == sf::Keyboard::Escape) window.close();
    //     }
    //
    //     float t = clock.getElapsedTime().asSeconds();
    //     if(t > totalDuration){
    //         if(loop){ clock.restart(); trail.clear(); t = 0.f; }
    //         else t = totalDuration;
    //     }
    //
    //     // normalized progress [0..1], linear (no easing) => constant parametric speed along path
    //     float u = std::clamp(t / totalDuration, 0.f, 1.f);
    //
    //     // Use piecewise mapping so passPos occurs earlier (closer to real pitch distance),
    //     // but still keep linear motion: we'll parametrize path as start->pass->end with normalized segments.
    //     // Choose segment lengths (fraction of total path length)
    //     const float segA = 0.55f; // portion for start->pass
    //     const float segB = 1.0f - segA; // portion for pass->end
    //
    //     sf::Vector2f pos;
    //     float segT;
    //     if(u <= segA){
    //         segT = u / segA; // 0..1 for start->pass
    //         pos = lerp(startPos, passPos, segT);
    //     } else {
    //         segT = (u - segA) / segB; // 0..1 for pass->end
    //         pos = lerp(passPos, endPos, segT);
    //     }
    //
    //     // compute scale by proximity to passPos (but based on geometric distance, not changing global speed)
    //     float maxDist = std::hypot(endPos.x - startPos.x, endPos.y - startPos.y);
    //     float d = std::hypot(pos.x - passPos.x, pos.y - passPos.y);
    //     // proximity 0..1 where 1 == at passPos
    //     float proximity = 1.0f - std::min(1.0f, d / (maxDist * 0.25f));
    //     float scale = minScale + (peakScale - minScale) * proximity;
    //
    //     // rotation proportional to u (constant spin rate)
    //     float rotation = 360.f * spinRevs * u;
    //
    //     // alpha stronger near pass
    //     sf::Uint8 alpha = static_cast<sf::Uint8>(80 + 175 * proximity);
    //
    //     // trail (motion blur)
    //     trail.push_front({pos, scale, alpha, rotation});
    //     if(trail.size() > maxTrail) trail.pop_back();
    //
    //     // draw
    //     window.clear(sf::Color(24,24,28));
    //
    //     // trail back-to-front
    //     for(size_t i=0;i<trail.size();++i){
    //         float k = float(i)/float(trail.size());
    //         sf::CircleShape s(baseRadius);
    //         s.setOrigin(baseRadius, baseRadius);
    //         float sscale = trail[i].scale * (0.55f + 0.45f * (1.0f - k));
    //         s.setScale(sscale, sscale);
    //         s.setPosition(trail[i].pos);
    //         sf::Uint8 a = static_cast<sf::Uint8>(trail[i].alpha * (0.42f * (1.0f - k)));
    //         s.setFillColor(sf::Color(245,245,245,a));
    //         s.setOutlineThickness(1.2f);
    //         s.setOutlineColor(sf::Color(170,170,170,a));
    //         s.setRotation(trail[i].rotation * (1.0f - k));
    //         window.draw(s);
    //
    //         // seam hint
    //         sf::RectangleShape seamTrail(sf::Vector2f(baseRadius * 1.4f, 2.f));
    //         seamTrail.setOrigin(seamTrail.getSize().x/2.f, seamTrail.getSize().y/2.f);
    //         seamTrail.setPosition(trail[i].pos);
    //         seamTrail.setScale(sscale, sscale);
    //         seamTrail.setRotation(trail[i].rotation * (1.0f - k) + 16.f);
    //         seamTrail.setFillColor(sf::Color(180,30,30,a));
    //         window.draw(seamTrail);
    //     }
    //
    //     // main ball
    //     ball.setPosition(pos);
    //     ball.setScale(scale, scale);
    //     ball.setRotation(rotation);
    //     ball.setFillColor(sf::Color(245,245,245, alpha));
    //     window.draw(ball);
    //
    //     // seams
    //     seam.setPosition(pos);
    //     seam.setScale(scale, scale);
    //     seam.setRotation(rotation + 20.f);
    //     window.draw(seam);
    //     seam.setRotation(rotation - 20.f);
    //     window.draw(seam);
    //
    //     window.display();
    // }