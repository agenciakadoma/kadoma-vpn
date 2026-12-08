// rea decompile_all
// name: FUN_005863b0
// address: 0x5863b0
// body: available
// range: 0x5863b0-0x5864a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005863b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined ***pppuVar5;
  undefined ***pppuVar6;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined **local_18;
  QString local_14 [4];
  undefined **local_10;
  QString local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_c + 8);
  if (param_1 != 0) {
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0052e7b0();
    cVar1 = FUN_0056ee50(&local_28);
    if (cVar1 != '\0') {
      QString::QString(local_c);
      local_10 = rvpn::CDiscordLink::vftable;
      cVar1 = FUN_0056ee20(&local_10);
      if (cVar1 != '\0') {
        QString::QString(local_14);
        local_18 = rvpn::CCommunityLink::vftable;
        cVar1 = FUN_0056edf0(&local_18);
        if (cVar1 != '\0') {
          pppuVar6 = &local_18;
          pppuVar5 = &local_10;
          uVar3 = thunk_FUN_0052ef80(pppuVar5,pppuVar6,param_2,param_3);
          uVar4 = FUN_0056eea0(uVar3);
          uVar4 = uVar4 & 0xff;
          uVar2 = FUN_0056ed80(uVar4);
          FUN_005864b0(uVar2,uVar4,uVar3,pppuVar5,pppuVar6,param_2,param_3);
        }
        local_18 = FamRT::CUniversalString::vftable;
        QString::~QString(local_14);
      }
      local_10 = FamRT::CUniversalString::vftable;
      QString::~QString(local_c);
    }
    FUN_0052e7d0();
  }
  return;
}

