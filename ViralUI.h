// ViralUI.h
// Shared declarations for the UI layer (implementations in ViralUI.mm)
#pragma once

#import <UIKit/UIKit.h>
#include <vector>

#include "Functions.hpp"

@interface ViralPanel : UIView
+ (instancetype)shared;
- (void)show;
- (void)hide;
- (void)toggle;
@end

@interface ViralOverlay : UIView
@property (nonatomic, assign) std::vector<PlayerInfo>* players;
@end

@interface ViralIcon : UIButton
+ (instancetype)shared;
- (void)openPanel;
- (void)drag:(UIPanGestureRecognizer*)g;
@end
