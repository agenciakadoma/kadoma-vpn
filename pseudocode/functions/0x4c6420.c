// rea decompile_all
// name: FUN_004c6420
// address: 0x4c6420
// body: available
// range: 0x4c6420-0x4c6e06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4c657f to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004c6558) */
/* WARNING: Removing unreachable block (ram,0x004c656f) */
/* WARNING: Removing unreachable block (ram,0x004c657f) */
/* WARNING: Removing unreachable block (ram,0x004c6585) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004c6420(int param_1,char **param_2)

{
  int iVar1;
  char cVar2;
  QString *pQVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  QSharedMemory *this;
  QSize *pQVar8;
  code *pcVar9;
  bool bVar10;
  Mode MVar11;
  State SVar12;
  ApplicationAttribute AVar13;
  char **local_1dc;
  QTypedArrayData<unsigned_short> *local_1d8;
  QTypedArrayData<unsigned_short> *local_1d4;
  QTypedArrayData<unsigned_short> *local_1d0;
  WSADATA local_1cc;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined **local_2c;
  undefined4 uStack_28;
  QSharedMemory *pQStack_24;
  int *piStack_20;
  int local_1c;
  QIcon local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aadf5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_1dc = param_2;
  local_1d0 = QString::fromAscii_helper("Famatech",8);
  local_8 = 0;
  QCoreApplication::setOrganizationName((QString *)&local_1d0);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_1d0);
  local_1d4 = QString::fromAscii_helper("famatech.com",0xc);
  local_8 = 1;
  QCoreApplication::setOrganizationDomain((QString *)&local_1d4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_1d4);
  FUN_004958c0(L"Radmin VPN",10);
  local_8 = 2;
  pQVar3 = (QString *)
           QString::fromStdWString
                     ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                      &local_1d8);
  local_8 = CONCAT31(local_8._1_3_,3);
  QCoreApplication::setApplicationName(pQVar3);
  QString::~QString((QString *)&local_1d8);
  local_8 = 0xffffffff;
  FUN_0055f260("RvpnGui");
  local_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  FUN_0052e7b0();
  iVar4 = FUN_004c2530(&local_3c,L"https://upload.radminte.com/upload/RVPN/%ls/",L"2.1.4952.2");
  if (iVar4 == 0) {
    FUN_0052e7b0();
  }
  else {
    FUN_0052e740(&local_3c);
  }
  FUN_0052e7d0();
  local_8 = 4;
  uVar5 = FUN_004eb070();
  uVar5 = thunk_FUN_0052ef80(&DAT_005e4610,uVar5);
  FUN_0055f430(uVar5);
  local_8 = 0xffffffff;
  FUN_0052e7d0();
  FUN_004c2700(&DAT_005e5e8c,0,0);
  FUN_004c2e00("CBool",0,0);
  FUN_00477730(&DAT_005daf00,0,1);
  FUN_00466d10("CIPv4Address",0,1);
  FUN_004c3300("rvpn::EClientProtoVer",0,0);
  FUN_004c3400("rvpn::EConnDirection",0,1);
  FUN_004b9090("rvpn::CConnectorId",0,1);
  FUN_004c3500("rvpn::ENetworkAttributes",0,1);
  FUN_004c3580("rvpn::ENodeStatus",0,1);
  FUN_004c3780("rvpn::EServiceState",0,1);
  FUN_004c3600("rvpn::ERequestCode",0,0);
  FUN_004c3080("rvpn::CRequestId",0,1);
  FUN_004c3800("rvpn::EUpdateCode",0,1);
  FUN_004c2f00("rvpn::chat::CChatCommandReply",0,0);
  FUN_00443040("rvpn::chat::CChatId",0,1);
  FUN_00451910("rvpn::chat::CLocalMessageId",0,1);
  FUN_0043d870("rvpn::chat::CMessageId",0,1);
  FUN_004c3380("rvpn::chat::EComplaintReason",0,1);
  FUN_00451990("rvpn::chat::EDirection",0,1);
  FUN_0043d970("rvpn::chat::EMessageStatus",0,1);
  FUN_004c2800("rvpn::chat::SSpamControlSettings",0,1);
  FUN_004c2e80("rol::CChannelDescriptor",0,0);
  FUN_004c2f80("rol::CConnectionId",0,1);
  FUN_0043aec0("rol::CRid",0,1);
  FUN_00466d90("rol::CRosProtocol",0,1);
  FUN_0043af40("rol::EFriendlyError",0,1);
  FUN_004c3700("rol::ERosProtocol",0,0);
  FUN_004b9190("rol::EVersionStatus",0,1);
  FUN_004c3680("RolClient::ERosConnectionMode",0,0);
  FUN_004b9010("TSmartPtr<rvpn::CSrvNetworkProps>",0,1);
  FUN_004c2d00("TSmartPtr<rvpn::CUiNetwork>",0,1);
  FUN_004b8f90("TSmartPtr<rvpn::CNetworkChanges>",0,1);
  FUN_004c3180("QByteArray",0,0);
  FUN_004c3000("rvpn::chat::CMessage",0,0);
  FUN_004c2b80("TSmartPtr<const rvpn::chat::CMessage>",0,0);
  FUN_004c2c80("TSmartPtr<rvpn::chat::CAbstractChat>",0,0);
  FUN_004c2c00("TSmartPtr<const rvpn::chat::CPrivateChat>",0,1);
  FUN_004c3280("rol::EChannelType",0,1);
  FUN_004a1680("TSmartPtr<rvpn::CSettings>",0,1);
  FUN_004c2780("UINT32",0,0);
  FUN_004c3880("UINT64",0,0);
  FUN_004b9110("CNetError",0,1);
  FUN_004c3200("QHostAddress",0,0);
  FUN_0048fe40("SRequestInfo",0,1);
  FUN_00482fd0("QFoundPublicNetworks",0,1);
  FUN_004c2d80("milliseconds",0,0);
  FUN_004c2880("QList<CFirewallMenuItem>",0,0);
  FUN_004c2a80("QList<rol::CRid>",0,1);
  FUN_004c2a00("QList<rvpn::chat::CMessage>",0,0);
  FUN_004c2900("QList<TSmartPtr<rvpn::CNode>>",0,0);
  FUN_004c2980("QList<TSmartPtr<rvpn::CUiNode>>",0,0);
  FUN_004c3100("CUtcTime",0,0);
  FUN_0043d8f0("CUniversalString",0,1);
  FUN_004c2b00("QSharedPointer<CAbstractServiceCommand>",0,1);
  FUN_004c3480("ELanguage",0,0);
  piVar6 = (int *)FUN_00433ea0(&DAT_0112dc48);
  iVar4 = *piVar6;
  if (iVar4 == 0) {
    iVar4 = FUN_0043aec0("rol::CRid",0xffffffff,1);
    local_1c = iVar4;
    puVar7 = (undefined4 *)FUN_0043aea0(&DAT_0112dc48);
    uVar5 = FUN_0043aeb0(&local_1c);
    *puVar7 = uVar5;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if ((*(int *)(iVar1 + 4) < DAT_0113013c) && (FUN_005955e4(&DAT_0113013c), DAT_0113013c == -1)) {
    _DAT_01130130 = FUN_004c6030;
    _DAT_01130134 = FUN_004c5fb0;
    _DAT_01130138 = FUN_004c5f30;
    FUN_0059559a(&DAT_0113013c);
  }
  pcVar9 = registerComparatorFunction_exref;
  QMetaType::registerComparatorFunction((AbstractComparatorFunction *)&DAT_01130130,iVar4);
  piVar6 = (int *)FUN_00433ea0(&DAT_0112dc80);
  iVar4 = *piVar6;
  if (iVar4 == 0) {
    iVar4 = FUN_0043d870("rvpn::chat::CMessageId",0xffffffff,1);
    local_1c = iVar4;
    puVar7 = (undefined4 *)FUN_0043aea0(&DAT_0112dc80);
    uVar5 = FUN_0043aeb0(&local_1c);
    *puVar7 = uVar5;
    pcVar9 = registerComparatorFunction_exref;
  }
  if ((*(int *)(iVar1 + 4) < DAT_0113014c) && (FUN_005955e4(&DAT_0113014c), DAT_0113014c == -1)) {
    _DAT_01130140 = FUN_004c6010;
    _DAT_01130144 = FUN_004c5f90;
    _DAT_01130148 = FUN_004c5f10;
    FUN_0059559a(&DAT_0113014c);
  }
  (*pcVar9)(&DAT_01130140,iVar4);
  QCoreApplication::setAttribute(0xd,true);
  QCoreApplication::setAttribute(4,true);
  QCoreApplication::setAttribute(0x14,true);
  QGuiApplication::setHighDpiScaleFactorRoundingPolicy(5);
  memset(&local_1cc,0,400);
  WSAStartup(0x202,&local_1cc);
  FUN_004aa400();
  FUN_004aa6e0();
  iVar4 = FUN_004ea5d0();
  if (iVar4 == 3) {
    cVar2 = FUN_004aa650();
    if (cVar2 == '\0') {
      cVar2 = FUN_004aa570();
      pcVar9 = QByteArray_exref;
      if (cVar2 == '\0') {
        QByteArray::QByteArray((QByteArray *)&local_1d4,":/opengl/buglist.json",-1);
        local_8 = 5;
        qputenv("QT_OPENGL_BUGLIST",(QByteArray *)&local_1d4);
        local_8 = 0xffffffff;
        QByteArray::~QByteArray((QByteArray *)&local_1d4);
        goto LAB_004c6ac4;
      }
      AVar13 = 0x10;
    }
    else {
      AVar13 = 0x11;
    }
    QCoreApplication::setAttribute(AVar13,true);
  }
  pcVar9 = QByteArray_exref;
LAB_004c6ac4:
  (*pcVar9)("windows",0xffffffff);
  local_8 = 6;
  qputenv("QSG_RENDER_LOOP",(QByteArray *)&local_1d0);
  local_8 = 0xffffffff;
  QByteArray::~QByteArray((QByteArray *)&local_1d0);
  local_2c = (undefined **)0x0;
  uStack_28 = 0;
  pQStack_24 = (QSharedMemory *)0x0;
  piStack_20 = (int *)0x0;
  QApplication::QApplication((QApplication *)&local_2c,&param_1,local_1dc,0x50f0f);
  local_8 = 7;
  local_2c = CApplication::vftable;
  this = (QSharedMemory *)FUN_00595419(8,&DAT_010bba89);
  local_8._0_1_ = 8;
  bVar10 = this == (QSharedMemory *)0x0;
  if (bVar10) {
    this = (QSharedMemory *)0x0;
  }
  else {
    local_1d8 = QString::fromAscii_helper
                          ("RadminVPN_{A3234D4F-0CC5-4B94-A1DE-D61231D2B060}_app",0x34);
    local_8 = CONCAT31(local_8._1_3_,9);
    QSharedMemory::QSharedMemory(this,(QString *)&local_1d8,(QObject *)&local_2c);
    *(undefined ***)this = QSharedMemory::vftable;
  }
  local_8 = 7;
  pQStack_24 = this;
  if (!bVar10) {
    QString::~QString((QString *)&local_1d8);
  }
  piStack_20 = (int *)0x0;
  FUN_004c63c0(&DAT_005e5d28,FUN_004c6280,&DAT_011121b0,&DAT_011121b0);
  FUN_004c63c0(&DAT_005e5d54,FUN_004c6280,&DAT_01112178,&DAT_01112178);
  FUN_004c63c0(&DAT_005e5d14,FUN_004c6280,&DAT_01112030,&DAT_01112030);
  FUN_005088f0(1);
  local_8 = 0xb;
  QIcon::QIcon(local_18);
  local_8._0_1_ = 0xc;
  pQVar3 = (QString *)QString::fromUtf8((char *)&local_1dc,0x5e62f0);
  SVar12 = 1;
  MVar11 = 0;
  local_8._0_1_ = 0xd;
  pQVar8 = (QSize *)QSize::QSize((QSize *)&uStack_34);
  QIcon::addFile(local_18,pQVar3,pQVar8,MVar11,SVar12);
  local_8 = CONCAT31(local_8._1_3_,0xc);
  QString::~QString((QString *)&local_1dc);
  QApplication::setWindowIcon(local_18);
  uVar5 = FUN_004c5ad0();
  FUN_00530a30(100,0);
  QIcon::~QIcon(local_18);
  local_8 = 0xe;
  local_2c = CApplication::vftable;
  if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0xc))(1);
  }
  if (pQStack_24 != (QSharedMemory *)0x0) {
    bVar10 = QSharedMemory::isAttached(pQStack_24);
    if (bVar10) {
      QSharedMemory::detach(pQStack_24);
    }
    if (pQStack_24 != (QSharedMemory *)0x0) {
      (**(code **)(*(int *)pQStack_24 + 0xc))(1);
    }
  }
  FUN_004c63e0(&DAT_01112178);
  FUN_004c63e0(&DAT_01112030);
  FUN_004c63e0(&DAT_011121b0);
  QApplication::~QApplication((QApplication *)&local_2c);
  ExceptionList = local_10;
  return uVar5;
}

