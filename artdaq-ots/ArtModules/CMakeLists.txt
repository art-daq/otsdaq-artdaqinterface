
cet_build_plugin(ArtdaqOtsBuildInfo art::EDProducer
LIBRARIES PRIVATE
artdaq::BuildInfo
artdaq-core::BuildInfo
otsdaq-artdaqinterface::artdaq-ots_BuildInfo
)

cet_build_plugin(UDPDump art::EDAnalyzer LIBRARIES PRIVATE artdaq-core::Data otsdaq::Macros)
cet_build_plugin(JSONDispatcher art::EDAnalyzer LIBRARIES PRIVATE artdaq-core::Data otsdaq::Macros)

install_headers()
install_source()
install_fhicl(SUBDIRS fcl)
