// rea decompile_all
// name: FUN_004a37b0
// address: 0x4a37b0
// body: available
// range: 0x4a37b0-0x4a3a31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a37b0(QString *param_1,int param_2,int param_3)

{
  QString *pQVar1;
  int iVar2;
  QString *local_28;
  QString *local_24;
  QString local_20 [4];
  int local_1c;
  QString *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a69d5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_28 = param_1;
  if (0x20 < param_2 - (int)param_1 >> 2) {
    do {
      if (param_3 < 1) {
        local_24 = (QString *)(param_2 - (int)local_28 >> 2);
        iVar2 = param_2 - (int)local_28 >> 3;
        if (0 < iVar2) {
          do {
            pQVar1 = *(QString **)(local_28 + (iVar2 + -1) * 4);
            iVar2 = iVar2 + -1;
            QString::QString(local_20,pQVar1);
            QString::QString((QString *)&local_1c,pQVar1 + 4);
            QIcon::QIcon((QIcon *)&local_18,(QIcon *)(pQVar1 + 8));
            local_8 = 0;
            FUN_004a3530(local_28,iVar2);
            local_8 = 0xffffffff;
            QIcon::~QIcon((QIcon *)&local_18);
            QString::~QString((QString *)&local_1c);
            QString::~QString(local_20);
          } while (0 < iVar2);
        }
        if ((int)local_24 < 2) {
          ExceptionList = local_10;
          return;
        }
        do {
          if (7 < (int)(param_2 - (int)local_28 & 0xfffffffcU)) {
            pQVar1 = *(QString **)(param_2 + -4);
            QString::QString(local_20,pQVar1);
            QString::QString((QString *)&local_1c,pQVar1 + 4);
            QIcon::QIcon((QIcon *)&local_18,(QIcon *)(pQVar1 + 8));
            local_8 = 1;
            pQVar1 = *(QString **)local_28;
            local_24 = *(QString **)(param_2 + -4);
            QString::operator=(local_24,pQVar1);
            QString::operator=(local_24 + 4,pQVar1 + 4);
            QIcon::operator=((QIcon *)(local_24 + 8),(QIcon *)(pQVar1 + 8));
            FUN_004a3530(local_28,0);
            local_8 = 0xffffffff;
            QIcon::~QIcon((QIcon *)&local_18);
            QString::~QString((QString *)&local_1c);
            QString::~QString(local_20);
          }
          param_2 = param_2 + -4;
        } while (7 < (int)(param_2 - (int)local_28 & 0xfffffffcU));
        ExceptionList = local_10;
        return;
      }
      local_24 = local_28;
      FUN_004a2a60(&local_1c);
      param_1 = local_18;
      iVar2 = local_1c;
      param_3 = (param_3 >> 1) + (param_3 >> 2);
      if ((int)(local_1c - (int)local_24 & 0xfffffffcU) <
          (int)(param_2 - (int)local_18 & 0xfffffffcU)) {
        FUN_004a37b0(local_28);
      }
      else {
        FUN_004a37b0(local_18);
        param_2 = iVar2;
        param_1 = local_28;
      }
      local_28 = param_1;
    } while (0x20 < param_2 - (int)param_1 >> 2);
  }
  FUN_004a2680(&local_24);
  ExceptionList = local_10;
  return;
}

