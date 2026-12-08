// rea decompile_all
// name: FUN_004fd4b0
// address: 0x4fd4b0
// body: available
// range: 0x4fd4b0-0x4fd5a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004fd4b0(int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  QString *pQVar5;
  QString *this;
  int in_ECX;
  int *piVar6;
  QString local_1c [4];
  QString local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b215f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar3 = false;
  bVar2 = false;
  piVar1 = (int *)(in_ECX + 0x48);
  local_14 = 0;
  iVar4 = 0;
  LOCK();
  if (*piVar1 == 0) {
    *piVar1 = 0;
  }
  else {
    iVar4 = *piVar1;
  }
  UNLOCK();
  if (iVar4 != 0) {
    piVar6 = (int *)(param_1 + 0x48);
    iVar4 = 0;
    LOCK();
    if (*piVar6 == 0) {
      *piVar6 = 0;
    }
    else {
      iVar4 = *piVar6;
    }
    UNLOCK();
    if (iVar4 != 0) {
      LOCK();
      if (*piVar6 == 0) {
        *piVar6 = 0;
      }
      UNLOCK();
      pQVar5 = (QString *)FUN_0056eec0(local_1c);
      local_8 = 0;
      local_14 = 1;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      UNLOCK();
      this = (QString *)FUN_0056eec0(local_18);
      bVar3 = true;
      bVar2 = true;
      iVar4 = QString::compare(this,pQVar5,0);
      param_1._3_1_ = 1;
      if (iVar4 < 0) goto LAB_004fd56c;
    }
  }
  param_1._3_1_ = 0;
LAB_004fd56c:
  if (bVar2) {
    QString::~QString(local_18);
  }
  if (bVar3) {
    QString::~QString(local_1c);
  }
  ExceptionList = local_10;
  return param_1._3_1_;
}

