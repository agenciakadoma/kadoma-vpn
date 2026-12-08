// rea decompile_all
// name: FUN_0050bcf0
// address: 0x50bcf0
// body: available
// range: 0x50bcf0-0x50be16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050bcf0(State param_1,State param_2)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  QVariant *this;
  Direction DVar4;
  undefined4 *puVar5;
  QMetaObject *this_00;
  QVariantAnimation *in_ECX;
  QMessageLogger *this_01;
  QMessageLogger *this_02;
  QMessageLogger local_3c [20];
  QMessageLogger local_28 [4];
  QVariant local_24 [16];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3e6f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  if (*(int *)(in_ECX + 8) == 0) {
LAB_0050bd3f:
    if (param_2 == 0) {
      pcVar3 = (char *)QMessageLogger::QMessageLogger(local_28,(char *)0x0,0,(char *)0x0);
      QMessageLogger::warning(this_01,pcVar3);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 8) + 4,DAT_011299cc ^ (uint)(local_24 + 0x20));
    if ((*piVar2 == 0) || (*(int *)(in_ECX + 0xc) == 0)) goto LAB_0050bd3f;
  }
  QVariantAnimation::updateState(in_ECX,param_1,param_2);
  this = (QVariant *)QVariantAnimation::endValue(in_ECX);
  local_8 = 0;
  local_14 = 1;
  bVar1 = QVariant::isValid(this);
  if (!bVar1) {
    DVar4 = QAbstractAnimation::direction((QAbstractAnimation *)in_ECX);
    if (DVar4 == 0) {
      bVar1 = true;
      goto LAB_0050bdbc;
    }
  }
  bVar1 = false;
LAB_0050bdbc:
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_24);
  if (bVar1) {
    puVar5 = (undefined4 *)FUN_0050b670();
    this_00 = (QMetaObject *)(**(code **)*puVar5)();
    QMetaObject::className(this_00);
    pcVar3 = (char *)QMessageLogger::QMessageLogger(local_3c,(char *)0x0,0,(char *)0x0);
    QMessageLogger::warning(this_02,pcVar3);
  }
  ExceptionList = local_10;
  return;
}

