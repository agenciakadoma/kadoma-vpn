// rea decompile_all
// name: FUN_0043c690
// address: 0x43c690
// body: available
// range: 0x43c690-0x43c7a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_0043c690(undefined4 *param_1,QPersistentModelIndex param_2)

{
  bool bVar1;
  uint uVar2;
  QVariant *this;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  QVariant local_34 [16];
  QVariant *local_24;
  undefined8 local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005987f7;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  uVar7 = 0x106;
  local_8 = 0;
  local_14 = uVar2;
  this = (QVariant *)QPersistentModelIndex::data(&param_2,(int)local_34);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_24 = this;
  piVar3 = (int *)FUN_00433ea0(&DAT_0112dc48,uVar7,uVar2);
  iVar4 = *piVar3;
  if (iVar4 == 0) {
    iVar4 = FUN_0043aec0("rol::CRid",0xffffffff,1);
    local_18 = iVar4;
    puVar5 = (undefined4 *)FUN_0043aea0(&DAT_0112dc48);
    uVar7 = FUN_0043aeb0(&local_18);
    *puVar5 = uVar7;
    this = local_24;
  }
  iVar6 = QVariant::userType(this);
  if (iVar4 == iVar6) {
    puVar5 = QVariant::constData(this);
    uVar7 = puVar5[1];
    *param_1 = *puVar5;
    param_1[1] = uVar7;
  }
  else {
    local_20 = 0;
    bVar1 = QVariant::convert(this,iVar4,&local_20);
    if (bVar1) {
      *param_1 = (undefined4)local_20;
      param_1[1] = local_20._4_4_;
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
    }
  }
  QVariant::~QVariant(local_34);
  QPersistentModelIndex::~QPersistentModelIndex(&param_2);
  ExceptionList = local_10;
  return param_1;
}

