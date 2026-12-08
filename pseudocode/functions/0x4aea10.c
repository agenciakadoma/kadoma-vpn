// rea decompile_all
// name: FUN_004aea10
// address: 0x4aea10
// body: available
// range: 0x4aea10-0x4aebce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004aea91) */
/* WARNING: Removing unreachable block (ram,0x004aea9b) */
/* WARNING: Removing unreachable block (ram,0x004aeb35) */
/* WARNING: Removing unreachable block (ram,0x004aeb3d) */

undefined4 FUN_004aea10(QAction *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  QString *pQVar3;
  Connection *this;
  int in_ECX;
  int iVar4;
  QString local_24 [4];
  QAction *local_20;
  Connection local_1c [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7f6f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_20 = param_1;
  if (((param_1 != (QAction *)0x0) && (cVar1 = FUN_0057c7c0(local_14), cVar1 != '\0')) &&
     (*(int *)(in_ECX + 8) != 0)) {
    if (param_2 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = param_2 + 8;
      if (local_18 != 0) {
        LOCK();
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        UNLOCK();
      }
    }
    LOCK();
    UNLOCK();
    local_8 = 0;
    LOCK();
    if (local_18 == 0) {
      local_18 = 0;
    }
    UNLOCK();
    if (local_18 != 0) {
      pQVar3 = (QString *)FUN_004ec9f0(local_24);
      local_8._0_1_ = 1;
      local_20 = QMenu::addAction((QMenu *)local_20,pQVar3);
      local_8 = (uint)local_8._1_3_ << 8;
      QString::~QString(local_24);
      LOCK();
      if (local_18 == 0) {
        local_18 = 0;
      }
      UNLOCK();
      if ((local_18 == 0) || (local_18 == 8)) {
        iVar4 = 0;
      }
      else {
        LOCK();
        *(int *)(local_18 + 4) = *(int *)(local_18 + 4) + 1;
        UNLOCK();
        iVar4 = local_18;
      }
      LOCK();
      UNLOCK();
      this = (Connection *)FUN_004abce0(local_1c,local_20,triggered_exref,in_ECX,iVar4);
      local_8 = CONCAT31(local_8._1_3_,2);
      if ((*(int *)this != 0) && (bVar2 = QMetaObject::Connection::isConnected_helper(this), bVar2))
      {
        QMetaObject::Connection::~Connection(local_1c);
        FUN_0043bd10();
        ExceptionList = local_10;
        return 1;
      }
      QMetaObject::Connection::~Connection(local_1c);
    }
    FUN_0043bd10();
  }
  ExceptionList = local_10;
  return 0;
}

