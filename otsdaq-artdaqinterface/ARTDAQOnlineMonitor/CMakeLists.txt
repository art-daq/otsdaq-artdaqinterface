
cet_make_library(LIBRARY_NAME ARTDAQOnlineMonitor
SOURCE ARTDAQOnlineMonitorSupervisor.cc
		 LIBRARIES PRIVATE
		 otsdaq::CoreSupervisors
		 otsdaq-artdaqinterface::ARTDAQTableBase
		 Boost::thread
		 Boost::filesystem
		 )

install_headers()
install_source()
