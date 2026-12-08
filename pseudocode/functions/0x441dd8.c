// rea decompile_all
// name: FUN_00441dd8
// address: 0x441dd8
// body: available
// range: 0x441dd8-0x44207e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00441dd8(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  bool bVar5;
  void *pvVar6;
  DWORD dwErrCode;
  void *pvVar7;
  undefined4 *puVar8;
  void **ppvVar9;
  int iVar10;
  int unaff_EBP;
  void **unaff_ESI;
  void **unaff_EDI;
  undefined1 auStackY_a4 [128];
  
  FUN_0043e0d0();
  FUN_00442100();
  FUN_0043e1b0(auStackY_a4 + 0x94);
  FUN_004421c0();
  FUN_0043dff0();
  FUN_00442080();
  pvVar6 = (void *)0x0;
  LOCK();
  pvVar7 = unaff_ESI[6];
  if (pvVar7 == (void *)0x0) {
    unaff_ESI[6] = (void *)0x0;
  }
  else {
    pvVar6 = pvVar7;
  }
  UNLOCK();
  if ((pvVar6 == (void *)0x0) || (pvVar6 == (void *)0x8)) {
    pvVar6 = (void *)0x0;
  }
  else {
    LOCK();
    *(int *)((int)pvVar6 + 4) = *(int *)((int)pvVar6 + 4) + 1;
    UNLOCK();
  }
  LOCK();
  puVar8 = unaff_EDI[7];
  unaff_EDI[7] = pvVar6;
  UNLOCK();
  if (puVar8 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar8 + 1;
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar8)();
      SetLastError(dwErrCode);
      unaff_ESI = *(void ***)(unaff_EBP + -0x24);
    }
  }
  ppvVar9 = unaff_EDI + 7;
  pvVar7 = (void *)0x0;
  LOCK();
  if (*ppvVar9 == (void *)0x0) {
    *ppvVar9 = (void *)0x0;
  }
  else {
    pvVar7 = *ppvVar9;
  }
  UNLOCK();
  if (pvVar7 == (void *)0x0) goto LAB_0044206b;
  pvVar7 = (void *)0x0;
  LOCK();
  if (*ppvVar9 == (void *)0x0) {
    *ppvVar9 = (void *)0x0;
  }
  else {
    pvVar7 = *ppvVar9;
  }
  UNLOCK();
  if (pvVar7 == (void *)0x0) {
    ppvVar9 = (void **)0x0;
  }
  else {
    ppvVar9 = (void **)((int)pvVar7 + -8);
  }
  *(code **)(unaff_EBP + -0x14) = FUN_0056e2e0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  puVar8 = (undefined4 *)FUN_0059547c();
  *(undefined4 **)(unaff_EBP + -0x2c) = puVar8;
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *puVar8 = 1;
    puVar8[1] = FUN_0043f4e0;
    puVar8[2] = unaff_EDI;
  }
  QObject::connectImpl
            ((QObject *)(unaff_EBP + -0x24),ppvVar9,(QObject *)(unaff_EBP + -0x14),unaff_EDI,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + -0x24) == 0) {
LAB_00441ef9:
    *(undefined4 *)(unaff_EBP + -0x28) = 0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -0x28) = 0;
    if (!bVar5) goto LAB_00441ef9;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)(unaff_EBP + -0x24));
  if (*(int *)(unaff_EBP + -0x28) == -1) goto LAB_0044206b;
  *(code **)(unaff_EBP + -0x14) = FUN_005104a0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  puVar8 = (undefined4 *)FUN_0059547c();
  *(undefined4 **)(unaff_EBP + -0x2c) = puVar8;
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *puVar8 = 1;
    puVar8[1] = FUN_0043f1c0;
    puVar8[2] = unaff_EDI;
  }
  QObject::connectImpl
            ((QObject *)(unaff_EBP + -0x24),unaff_ESI,(QObject *)(unaff_EBP + -0x14),unaff_EDI,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (*(int *)(unaff_EBP + -0x24) == 0) {
LAB_00441f8f:
    *(undefined4 *)(unaff_EBP + -0x28) = 0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)(unaff_EBP + -0x24));
    *(undefined4 *)(unaff_EBP + -0x28) = 0;
    if (!bVar5) goto LAB_00441f8f;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)(unaff_EBP + -0x24));
  pcVar4 = destroyed_exref;
  if (*(int *)(unaff_EBP + -0x28) == -1) goto LAB_0044206b;
  *(code **)(unaff_EBP + -0x1c) = FUN_00440a90;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(code **)(unaff_EBP + -0x20) = pcVar4;
  puVar8 = (undefined4 *)FUN_0059547c();
  *(undefined4 **)(unaff_EBP + -0x2c) = puVar8;
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
    uVar3 = *(undefined4 *)(unaff_EBP + -0x18);
    *puVar8 = 1;
    puVar8[1] = FUN_0043f6d0;
    puVar8[2] = uVar2;
    puVar8[3] = uVar3;
  }
  QObject::connectImpl
            ((QObject *)(unaff_EBP + -0x28),unaff_ESI,(QObject *)(unaff_EBP + -0x20),unaff_EDI,
             (QSlotObjectBase *)(unaff_EBP + -0x1c),(ConnectionType)puVar8,(int *)0x2,
             (QMetaObject *)&DAT_01112070);
  *(undefined4 *)(unaff_EBP + -4) = 2;
  if (*(int *)(unaff_EBP + -0x28) == 0) {
LAB_00442033:
    iVar10 = -1;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)(unaff_EBP + -0x28));
    if (!bVar5) goto LAB_00442033;
    iVar10 = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)(unaff_EBP + -0x28));
  if (iVar10 != -1) {
    FUN_0043edb0();
    FUN_00442340();
    FUN_00442260();
    FUN_00442930();
  }
LAB_0044206b:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

