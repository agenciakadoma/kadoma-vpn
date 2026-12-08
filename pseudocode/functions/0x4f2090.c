// rea decompile_all
// name: FUN_004f2090
// address: 0x4f2090
// body: available
// range: 0x4f2090-0x4f2220 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004f2090(void)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  void **in_ECX;
  QWidget *this;
  void **ppvVar6;
  int local_24;
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0b6e;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (in_ECX[8] == (void *)0x0) {
    return 0;
  }
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00433ea0((int)in_ECX[8] + 4,uVar2);
  if (*piVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (in_ECX[9] == (void *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if (in_ECX[6] == (void *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((in_ECX[8] == (void *)0x0) ||
     (piVar3 = (int *)FUN_00433ea0((int)in_ECX[8] + 4,uVar2), *piVar3 == 0)) {
    this = (QWidget *)0x0;
  }
  else {
    this = in_ECX[9];
  }
  QWidget::hide(this);
  if ((in_ECX[8] == (void *)0x0) ||
     (piVar3 = (int *)FUN_00433ea0((int)in_ECX[8] + 4,uVar2), *piVar3 == 0)) {
    pvVar4 = (void *)0x0;
  }
  else {
    pvVar4 = in_ECX[9];
  }
  QBoxLayout::insertWidget(in_ECX[6],0,pvVar4,0,0);
  if ((in_ECX[8] == (void *)0x0) || (piVar3 = (int *)FUN_00433ea0((int)in_ECX[8] + 4), *piVar3 == 0)
     ) {
    ppvVar6 = (void **)0x0;
  }
  else {
    ppvVar6 = in_ECX[9];
  }
  local_20 = FUN_00520fc0;
  local_1c = 0;
  local_18 = FUN_00520960;
  local_14 = 0;
  puVar5 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 1;
    puVar5[1] = FUN_004f1fd0;
    puVar5[2] = local_20;
    puVar5[3] = local_1c;
  }
  QObject::connectImpl
            ((QObject *)&local_24,ppvVar6,(QObject *)&local_18,in_ECX,(QSlotObjectBase *)&local_20,
             (ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 0;
  if ((local_24 != 0) &&
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24), bVar1)) {
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    ExceptionList = local_10;
    return 1;
  }
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  ExceptionList = local_10;
  return 0;
}

