
#get_cmake_property(_variableNames VARIABLES)
#foreach(_variableName ${_variableNames})
#	message(STATUS "${_variableName}=${${_variableName}}")
#endforeach()

include(otsdaq::dataProcessor)

cet_make_library(LIBRARY_NAME ARTDAQConsumer SOURCE ARTDAQConsumerImpl.cc LIBRARIES PUBLIC otsdaq-artdaqinterface::ARTDAQReaderCore PRIVATE otsdaq::DataManager)
cet_build_plugin(ARTDAQConsumer otsdaq::dataProcessor LIBRARIES REG otsdaq-artdaqinterface::ARTDAQConsumer  )

cet_make_library(LIBRARY_NAME ARTDAQProducer SOURCE ARTDAQProducerImpl.cc LIBRARIES PUBLIC otsdaq-artdaqinterface::ARTDAQReaderCore PRIVATE otsdaq::DataManager)
cet_build_plugin(ARTDAQProducer  otsdaq::dataProcessor LIBRARIES REG otsdaq-artdaqinterface::ARTDAQProducer )

install_headers()
install_source()
