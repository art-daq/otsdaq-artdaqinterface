
cet_make_library(LIBRARY_NAME ARTDAQCoreSupervisors
		SOURCE
		ARTDAQDataManagerSupervisor.cc
		ARTDAQFEDataManagerSupervisor.cc
		LIBRARIES PUBLIC
		otsdaq::CoreSupervisors
		otsdaq::DataManager
		otsdaq-artdaqinterface::ARTDAQDataManager
		artdaq::DAQdata
		)

install_headers()
install_source()
