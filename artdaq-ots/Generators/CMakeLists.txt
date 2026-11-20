
  include(artdaq::commandableGenerator)
  cet_build_plugin(UDPReceiver artdaq::commandableGenerator LIBRARIES REG otsdaq-artdaqinterface::artdaq-ots_Overlays otsdaq::Macros canvas::canvas)

install_headers()
install_source()
