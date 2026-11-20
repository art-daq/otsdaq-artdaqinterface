
cet_make_library(LIBRARY_NAME ARTDAQDataManager
SOURCE ARTDAQDataManager.cc
		LIBRARIES PRIVATE

		otsdaq::DataManager
		otsdaq-artdaqinterface::ARTDAQReaderCore
		otsdaq-artdaqinterface::ARTDAQProducer
		otsdaq-artdaqinterface::ARTDAQConsumer
		artdaq::BuildInfo

        )
install_headers()
install_source()
