#import <AppKit/AppKit.h>
#import "../Global/AsusSMCMessage.h"

@interface FanModeHUD : NSPanel
- (void)showMessage:(const struct AsusSMCMessage *)message;
@end
