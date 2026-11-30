# otsdaq-artdaqinterface

The artdaq side of otsdaq, split out of the `otsdaq` repository so that core otsdaq does not
have to change when the artdaq interface changes.

Contents:

- `otsdaq-artdaqinterface/ARTDAQSupervisor` - the supervisor that drives artdaq through the
  DAQInterface python (the python itself stays in the `artdaq-daqinterface` repository)
- `otsdaq-artdaqinterface/ARTDAQOnlineMonitor` - online monitor supervisor
- `otsdaq-artdaqinterface/ARTDAQDataManager`, `ARTDAQReaderCore`, `DataProcessorPlugins` -
  artdaq board reader as an otsdaq data manager, with the ARTDAQ consumer and producer plugins
- `otsdaq-artdaqinterface/ARTDAQCoreSupervisors` - `ARTDAQDataManagerSupervisor` and
  `ARTDAQFEDataManagerSupervisor` (library `libARTDAQCoreSupervisors.so`)
- `otsdaq-artdaqinterface/TablePlugins` - `ARTDAQTableBase` and the ARTDAQ table plugins
- `artdaq-ots` - UDP fragment overlays, the UDPReceiver generator and art modules
- `data-core/TableInfo/ARTDAQ` - ARTDAQ table definitions
- `tools` - the artdaq table scripts and example fcl files

Depends on `otsdaq`, `artdaq`, `artdaq-core`, `xdaq` and (at run time) `artdaq-daqinterface`.
It is not part of an `OTS_LITE` build.

CMake targets are exported as `otsdaq-artdaqinterface::<name>`, for example
`otsdaq-artdaqinterface::ARTDAQTableBase`. Headers are included as
`"otsdaq-artdaqinterface/TablePlugins/ARTDAQTableBase/ARTDAQTableBase.h"`.
