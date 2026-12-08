// rea decompile_all
// name: FUN_00455240
// address: 0x455240
// body: available
// range: 0x455240-0x455317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004552e9) */

undefined4 FUN_00455240(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  QAbstractItemModel *pQVar2;
  QVariant *pQVar3;
  QAbstractProxyModel *in_ECX;
  __uint64 _Var4;
  __uint64 _Var5;
  QVariant local_38 [16];
  QVariant local_28 [16];
  undefined4 local_18;
  QAbstractProxyModel *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059ba27;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  local_14 = in_ECX;
  pQVar2 = QAbstractProxyModel::sourceModel(in_ECX);
  pQVar3 = (QVariant *)(**(code **)(*(int *)pQVar2 + 0x44))(local_28,param_1,0x119,uVar1);
  local_8 = 0;
  _Var4 = QVariant::toULongLong(pQVar3,(bool *)0x0);
  local_18 = (undefined4)_Var4;
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_28);
  pQVar2 = QAbstractProxyModel::sourceModel(local_14);
  pQVar3 = (QVariant *)(**(code **)(*(int *)pQVar2 + 0x44))(local_38,param_2,0x119);
  local_8 = 1;
  _Var5 = QVariant::toULongLong(pQVar3,(bool *)0x0);
  QVariant::~QVariant(local_38);
  if (CONCAT44((int)(_Var4 >> 0x20),local_18) < _Var5) {
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}

