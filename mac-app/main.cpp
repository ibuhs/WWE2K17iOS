// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/wwe2k17_init.h"
#include "renderer_options.h"

void StartInputScript();  // input_script.cpp

class Wwe2k17App : public rex::app::TitleApp {
 public:
  Wwe2k17App() : TitleApp("wwe2k17", kPPCImageConfig) {
    wwe2k17::PreferSynchronousShaderCompilation();
  }

 protected:
  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    StartInputScript();
    return TitleApp::OnTitleLaunch(title);
  }
};

REX_TITLE_APP(Wwe2k17App)
