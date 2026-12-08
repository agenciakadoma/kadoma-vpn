// rea decompile_all
// name: FUN_00446cd0
// address: 0x446cd0
// body: available
// range: 0x446cd0-0x447065 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00446cd0(void)

{
  uint uVar1;
  QQmlImageProviderBase *pQVar2;
  QQmlComponent *pQVar3;
  QUrl *pQVar4;
  undefined4 *puVar5;
  char *pcVar6;
  Connection *pCVar7;
  void **ppvVar8;
  QObject *in_ECX;
  bool bVar9;
  undefined1 *puVar10;
  undefined **ppuVar11;
  undefined1 local_44 [24];
  QQmlComponent *local_2c;
  undefined *local_28;
  code *local_24;
  code *local_20;
  undefined4 local_1c;
  undefined *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059a572;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  if (in_ECX[0xd6] != (QObject)0x0) {
    return;
  }
  local_28 = &DAT_01112078;
  local_8 = 0;
  ExceptionList = &local_10;
  local_14 = uVar1;
  pQVar2 = QQmlEngine::imageProvider((QQmlEngine *)(in_ECX + 0xb4),(QString *)&local_28);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_28);
  if (pQVar2 == (QQmlImageProviderBase *)0x0) {
    local_28 = &DAT_01112094;
    local_8 = 1;
    pQVar2 = (QQmlImageProviderBase *)FUN_00471680(uVar1);
    QQmlEngine::addImageProvider((QQmlEngine *)(in_ECX + 0xb4),(QString *)&local_28,pQVar2);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_28);
  }
  if (*(int *)(in_ECX + 0xd8) == 0) {
    pQVar3 = (QQmlComponent *)FUN_00595419(8,&DAT_010bba89);
    local_8 = 2;
    bVar9 = pQVar3 == (QQmlComponent *)0x0;
    local_2c = pQVar3;
    if (bVar9) {
      pQVar3 = (QQmlComponent *)0x0;
    }
    else {
      local_18 = &DAT_011120b0;
      local_8 = 3;
      local_28 = (undefined *)0x1;
      pQVar4 = (QUrl *)QUrl::QUrl((QUrl *)&local_24,(QString *)&local_18,0);
      local_8 = 4;
      local_28 = (undefined *)0x3;
      QQmlComponent::QQmlComponent(pQVar3,(QQmlEngine *)(in_ECX + 0xb4),pQVar4,in_ECX);
      *(undefined ***)pQVar3 = QQmlComponent::vftable;
    }
    *(QQmlComponent **)(in_ECX + 0xd8) = pQVar3;
    if (!bVar9) {
      QUrl::~QUrl((QUrl *)&local_24);
    }
    local_8 = 0xffffffff;
    if (!bVar9) {
      QString::~QString((QString *)&local_18);
    }
    if (*(QQmlComponent **)(in_ECX + 0xd8) == (QQmlComponent *)0x0) {
      ExceptionList = local_10;
      return;
    }
    bVar9 = QQmlComponent::isReady(*(QQmlComponent **)(in_ECX + 0xd8));
    if (!bVar9) {
      ppuVar11 = &local_18;
      QQmlComponent::errorString(*(QQmlComponent **)(in_ECX + 0xd8));
      local_8 = 7;
      if (*(int *)(local_18 + 4) == 0) {
        QString::operator=((QString *)&local_18,&DAT_005d9620);
      }
      puVar10 = local_44;
      puVar5 = (undefined4 *)QString::toStdWString((QString *)&local_18);
      local_8._0_1_ = 8;
      if (7 < (uint)puVar5[5]) {
        puVar5 = (undefined4 *)*puVar5;
      }
      FUN_0055f3b0(L"QML Engine: load failed",puVar5,puVar10,ppuVar11);
      local_8 = CONCAT31(local_8._1_3_,7);
      FUN_0043bd90();
      QObject::deleteLater(*(QObject **)(in_ECX + 0xd8));
      *(undefined4 *)(in_ECX + 0xd8) = 0;
      QString::~QString((QString *)&local_18);
      ExceptionList = local_10;
      return;
    }
  }
  if (*(int *)(in_ECX + 0xdc) == 0) {
    pcVar6 = (char *)(**(code **)(**(int **)(in_ECX + 0xd8) + 0x2c))(0);
    *(char **)(in_ECX + 0xdc) = pcVar6;
    if (pcVar6 == (char *)0x0) {
      ExceptionList = local_10;
      return;
    }
    pCVar7 = (Connection *)
             QObject::connect((QObject *)&local_18,(char *)in_ECX,(QObject *)"2signal_show()",pcVar6
                              ,0x5d9694);
    local_8 = 9;
    if (*(int *)pCVar7 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar7);
    }
    local_8 = 0xffffffff;
    QMetaObject::Connection::~Connection((Connection *)&local_18);
    pCVar7 = (Connection *)
             QObject::connect((QObject *)&local_18,(char *)in_ECX,(QObject *)"2signal_hide()",
                              *(char **)(in_ECX + 0xdc),0x5d96b8);
    local_8 = 10;
    if (*(int *)pCVar7 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar7);
    }
    local_8 = 0xffffffff;
    QMetaObject::Connection::~Connection((Connection *)&local_18);
    pCVar7 = (Connection *)
             QObject::connect((QObject *)&local_18,*(char **)(in_ECX + 0xdc),
                              (QObject *)"2signal_userTyping()",(char *)in_ECX,0x5d96d0);
    local_8 = 0xb;
    if (*(int *)pCVar7 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar7);
    }
    local_8 = 0xffffffff;
    QMetaObject::Connection::~Connection((Connection *)&local_18);
    ppvVar8 = (void **)FUN_00446390();
    if (ppvVar8 == (void **)0x0) {
      ExceptionList = local_10;
      return;
    }
    local_24 = FUN_00447280;
    local_20 = activeChanged_exref;
    local_1c = 0;
    local_2c = (QQmlComponent *)FUN_0059547c(0xc);
    if (local_2c == (QQmlComponent *)0x0) {
      pQVar3 = (QQmlComponent *)0x0;
    }
    else {
      *(undefined4 *)local_2c = 1;
      *(code **)(local_2c + 4) = FUN_00446a50;
      *(code **)(local_2c + 8) = local_24;
      pQVar3 = local_2c;
    }
    QObject::connectImpl
              ((QObject *)&local_28,ppvVar8,(QObject *)&local_20,(void **)in_ECX,
               (QSlotObjectBase *)&local_24,(ConnectionType)pQVar3,(int *)0x0,(QMetaObject *)0x0);
    local_8 = 0xc;
    if (local_28 != (undefined *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    }
    local_8 = 0xffffffff;
    QMetaObject::Connection::~Connection((Connection *)&local_28);
    FUN_00447070(ppvVar8);
  }
  in_ECX[0xd6] = (QObject)0x1;
  FUN_00447af0();
  FUN_00510b10();
  ExceptionList = local_10;
  return;
}

