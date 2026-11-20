#include "otsdaq-artdaqinterface/ARTDAQCoreSupervisors/ARTDAQFEDataManagerSupervisor.h"

#include "otsdaq-artdaqinterface/ARTDAQDataManager/ARTDAQDataManager.h"
#include "otsdaq/ConfigurationInterface/ConfigurationManager.h"
#include "otsdaq/DataManager/DataManagerSingleton.h"
#include "otsdaq/FECore/FEVInterfacesManager.h"

using namespace ots;

XDAQ_INSTANTIATOR_IMPL(ARTDAQFEDataManagerSupervisor)

//==============================================================================
/// The intention is that the artdaq Board Reader would be a consumer
///	extracting data that the front-end places in the buffer.
ARTDAQFEDataManagerSupervisor::ARTDAQFEDataManagerSupervisor(xdaq::ApplicationStub* s)
    : FEDataManagerSupervisor(s, true /*derivedClassAddsDataManager*/)
{
	// WARNING THE ORDER IS IMPORTANT SINCE THE FIRST STATE MACHINE ELEMENT
	//	WILL BE CALLED FIRST DURING TRANSITION!!!!!

	// FEVInterfacesManager gets added in FESupervisor constructor, and then the
	//	ARTDAQ Data Manager here. So on FSM transitions, front-ends will transition first.
	__SUP_COUT__ << "Adding ARTDAQ Data Manager now...!" << __E__;
	CoreSupervisorBase::theStateMachineImplementation_.push_back(
	    DataManagerSingleton::getInstance<ARTDAQDataManager>(
	        CorePropertySupervisorBase::getContextTreeNode(),
	        CorePropertySupervisorBase::getSupervisorConfigurationPath(),
	        CorePropertySupervisorBase::getSupervisorUID()));

	extractDataManager();

	__SUP_COUT__ << "Constructed." << __E__;
}  // end constructor()

//==============================================================================
ARTDAQFEDataManagerSupervisor::~ARTDAQFEDataManagerSupervisor(void)
{
	// the Data Manager instance is deleted in ~FEDataManagerSupervisor()

	__SUP_COUT__ << "Destructed." << __E__;
}  // end destructor()
