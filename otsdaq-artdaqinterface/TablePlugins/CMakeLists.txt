include(otsdaq::table)

add_subdirectory(ARTDAQTableBase)

cet_build_plugin(ARTDAQBoardReaderTable otsdaq::table LIBRARIES REG otsdaq-artdaqinterface::ARTDAQTableBase otsdaq::SlowControlsTableBase)

cet_build_plugin(ARTDAQDataLoggerTable otsdaq::table LIBRARIES REG otsdaq-artdaqinterface::ARTDAQTableBase otsdaq::SlowControlsTableBase)

cet_build_plugin(ARTDAQDispatcherTable otsdaq::table LIBRARIES REG otsdaq-artdaqinterface::ARTDAQTableBase otsdaq::SlowControlsTableBase)

cet_build_plugin(ARTDAQEventBuilderTable otsdaq::table LIBRARIES REG otsdaq-artdaqinterface::ARTDAQTableBase otsdaq::SlowControlsTableBase)

cet_build_plugin(ARTDAQRoutingManagerTable otsdaq::table LIBRARIES REG otsdaq-artdaqinterface::ARTDAQTableBase otsdaq::SlowControlsTableBase)

install_headers()
install_source()
