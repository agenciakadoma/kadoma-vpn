// rea decompile_all
// name: FUN_004d67a0
// address: 0x4d67a0
// body: available
// range: 0x4d67a0-0x4d692a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004d67a0(int param_1)

{
  char cVar1;
  int iVar2;
  QString *in_ECX;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  QString local_20 [4];
  int local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ad3b5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  if (((param_1 != 0) && (iVar2 = FUN_00532ab0(local_14), iVar2 == 0x1310)) &&
     (in_ECX != (QString *)0x0)) {
    local_1c = 0;
    QString::QString(local_18);
    iVar2 = FUN_004d66c0(0x3000306,local_18,&local_1c);
    if ((iVar2 == 0) || (local_1c == 0)) {
      QString::~QString(local_18);
    }
    else {
      QString::operator=(in_ECX,local_18);
      QString::~QString(local_18);
      iVar2 = FUN_004d6610(&DAT_01000341,in_ECX + 4);
      if (iVar2 != 0) {
        local_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        local_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        local_28 = 0;
        FUN_00531d70();
        local_8 = 0;
        iVar2 = FUN_004d6630(0x1333,&local_48);
        while( true ) {
          if (iVar2 == 0) {
            FUN_00531de0();
            ExceptionList = local_10;
            return 1;
          }
          QString::QString(local_20);
          local_1c = 0;
          local_8._0_1_ = 1;
          cVar1 = FUN_004d6930(&local_48);
          if (cVar1 == '\0') break;
          FUN_004d69f0(local_20);
          local_8 = (uint)local_8._1_3_ << 8;
          QString::~QString(local_20);
          iVar2 = FUN_00532280(0x1333,&local_48);
        }
        QString::~QString(local_20);
        FUN_00531de0();
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

