// rea decompile_all
// name: FUN_00441d00
// address: 0x441d00
// body: available
// range: 0x441d00-0x441dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00441d00(void **param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  DWORD dwErrCode;
  void *pvVar5;
  undefined4 *puVar6;
  void **in_ECX;
  void **ppvVar7;
  int iVar8;
  undefined1 auStack_3e [2];
  int iStack_2c;
  void **local_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 uStack_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00599a20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = param_1;
  cVar2 = FUN_004403e0();
  if (cVar2 != '\0') {
    ExceptionList = local_10;
    return;
  }
  if (param_1 == (void **)0x0) {
    FUN_00442260();
    FUN_00441b20();
    FUN_00440e20();
    FUN_00442990();
    ExceptionList = local_10;
    return;
  }
  *(undefined1 *)(in_ECX + 9) = 0;
  FUN_00441b20();
  if ((param_2 == '\0') && (((byte)DAT_0112dc40 & 1) != 0)) {
    FUN_004403e0();
    FUN_00442ae0(&DAT_01112030);
  }
  cVar2 = FUN_004403e0();
  if (cVar2 != '\0') {
    FUN_00442240();
    ExceptionList = local_10;
    return;
  }
  FUN_0043e0d0();
  FUN_00442100();
  FUN_0043e1b0(auStack_3e + -0x12);
  FUN_004421c0();
  FUN_0043dff0();
  FUN_00442080();
  pvVar4 = (void *)0x0;
  LOCK();
  pvVar5 = param_1[6];
  if (pvVar5 == (void *)0x0) {
    param_1[6] = (void *)0x0;
  }
  else {
    pvVar4 = pvVar5;
  }
  UNLOCK();
  if ((pvVar4 == (void *)0x0) || (pvVar4 == (void *)0x8)) {
    pvVar4 = (void *)0x0;
  }
  else {
    LOCK();
    *(int *)((int)pvVar4 + 4) = *(int *)((int)pvVar4 + 4) + 1;
    UNLOCK();
  }
  LOCK();
  puVar6 = in_ECX[7];
  in_ECX[7] = pvVar4;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar6 + 1;
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar6)();
      SetLastError(dwErrCode);
      param_1 = local_28;
    }
  }
  ppvVar7 = in_ECX + 7;
  pvVar5 = (void *)0x0;
  LOCK();
  if (*ppvVar7 == (void *)0x0) {
    *ppvVar7 = (void *)0x0;
  }
  else {
    pvVar5 = *ppvVar7;
  }
  UNLOCK();
  if (pvVar5 == (void *)0x0) {
    ExceptionList = local_10;
    return;
  }
  pvVar5 = (void *)0x0;
  LOCK();
  if (*ppvVar7 == (void *)0x0) {
    *ppvVar7 = (void *)0x0;
  }
  else {
    pvVar5 = *ppvVar7;
  }
  UNLOCK();
  if (pvVar5 == (void *)0x0) {
    ppvVar7 = (void **)0x0;
  }
  else {
    ppvVar7 = (void **)((int)pvVar5 + -8);
  }
  pcStack_18 = FUN_0056e2e0;
  uStack_14 = 0;
  puVar6 = (undefined4 *)FUN_0059547c();
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 1;
    puVar6[1] = FUN_0043f4e0;
    puVar6[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_28,ppvVar7,(QObject *)&pcStack_18,in_ECX,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  uStack_8 = 0;
  if (local_28 == (void **)0x0) {
LAB_00441ef9:
    iStack_2c = -1;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    iStack_2c = 0;
    if (!bVar3) goto LAB_00441ef9;
  }
  uStack_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (iStack_2c == -1) {
    ExceptionList = local_10;
    return;
  }
  pcStack_18 = FUN_005104a0;
  uStack_14 = 0;
  puVar6 = (undefined4 *)FUN_0059547c();
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 1;
    puVar6[1] = FUN_0043f1c0;
    puVar6[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_28,param_1,(QObject *)&pcStack_18,in_ECX,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  uStack_8 = 1;
  if (local_28 != (void **)0x0) {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    iStack_2c = 0;
    if (bVar3) goto LAB_00441f96;
  }
  iStack_2c = -1;
LAB_00441f96:
  uStack_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (iStack_2c == -1) {
    ExceptionList = local_10;
    return;
  }
  pcStack_20 = FUN_00440a90;
  uStack_1c = 0;
  pcStack_24 = destroyed_exref;
  puVar6 = (undefined4 *)FUN_0059547c();
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 1;
    puVar6[1] = FUN_0043f6d0;
    puVar6[2] = pcStack_20;
    puVar6[3] = uStack_1c;
  }
  QObject::connectImpl
            ((QObject *)&iStack_2c,param_1,(QObject *)&pcStack_24,in_ECX,
             (QSlotObjectBase *)&pcStack_20,(ConnectionType)puVar6,(int *)0x2,
             (QMetaObject *)&DAT_01112070);
  uStack_8 = 2;
  if ((iStack_2c == 0) ||
     (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&iStack_2c), !bVar3)) {
    iVar8 = -1;
  }
  else {
    iVar8 = 0;
  }
  uStack_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&iStack_2c);
  if (iVar8 != -1) {
    FUN_0043edb0();
    FUN_00442340();
    FUN_00442260();
    FUN_00442930();
  }
  ExceptionList = local_10;
  return;
}

