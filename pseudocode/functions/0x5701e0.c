// rea decompile_all
// name: FUN_005701e0
// address: 0x5701e0
// body: available
// range: 0x5701e0-0x5704d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005701e0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  QString *this;
  undefined1 uVar4;
  bool local_37;
  bool local_36;
  bool local_35;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined **local_24;
  QString local_20 [4];
  undefined **local_1c;
  QString local_18 [4];
  int local_14;
  undefined **local_10;
  QString local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_c + 8);
  if (param_1 != 0) {
    iVar2 = FUN_00532ab0();
    if ((iVar2 != 0x1315) && (iVar2 = FUN_00532ab0(), iVar2 != 0x1323)) {
      return 0;
    }
    iVar2 = FUN_004dcbb0(0xd000309,in_ECX + 0x3c);
    if (iVar2 != 0) {
      local_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      FUN_0052e7b0();
      iVar2 = FUN_004dcc30(0x3000306,&local_34);
      if ((iVar2 != 0) && (iVar2 = FUN_0056e5f0(&DAT_0100030a,in_ECX + 0x74), iVar2 != 0)) {
        iVar2 = FUN_0056e5a0(&DAT_010003a3,0);
        if (iVar2 == 0) {
          uVar4 = FUN_005653c0(0xb000308,0);
          *(undefined1 *)(in_ECX + 0x6c) = uVar4;
          uVar4 = FUN_005653c0(0xb000323,0);
          *(undefined1 *)(in_ECX + 0x6d) = uVar4;
          local_37 = true;
          local_36 = false;
          local_35 = false;
          uVar4 = FUN_005653c0(0xb00033f,0);
        }
        else {
          iVar3 = FUN_0056e580(iVar2,1);
          *(bool *)(in_ECX + 0x6c) = iVar3 == 1;
          iVar3 = FUN_0056e580(iVar2,2);
          *(bool *)(in_ECX + 0x6d) = iVar3 == 2;
          iVar3 = FUN_0056e580(iVar2,0x20);
          local_37 = iVar3 != 0x20;
          iVar3 = FUN_0056e580(iVar2,0x10);
          local_36 = iVar3 == 0x10;
          iVar3 = FUN_0056e580(iVar2,8);
          local_35 = iVar3 == 8;
          iVar2 = FUN_0056e580(iVar2,4);
          uVar4 = iVar2 == 4;
        }
        *(undefined1 *)(in_ECX + 0x6e) = uVar4;
        *(bool *)(in_ECX + 0x14) = local_35;
        *(bool *)(in_ECX + 0x6f) = local_36;
        *(bool *)(in_ECX + 0x70) = local_37;
        QString::QString(local_18);
        local_1c = rvpn::CDiscordLink::vftable;
        QString::QString(local_c);
        local_10 = FamRT::CUniversalString::vftable;
        local_14 = 0;
        iVar2 = FUN_00532140(0x3000347,&local_10,&local_14);
        if (iVar2 == 0) {
          local_10 = FamRT::CUniversalString::vftable;
          this = local_c;
        }
        else {
          if (local_14 != 0) {
            FUN_0052de60(&local_10);
          }
          local_10 = FamRT::CUniversalString::vftable;
          QString::~QString(local_c);
          QString::QString(local_20);
          local_24 = rvpn::CCommunityLink::vftable;
          QString::QString(local_c);
          local_10 = FamRT::CUniversalString::vftable;
          local_14 = 0;
          iVar2 = FUN_00532140(0x3000348,&local_10,&local_14);
          if (iVar2 == 0) {
            local_10 = FamRT::CUniversalString::vftable;
            QString::~QString(local_c);
          }
          else {
            if (local_14 != 0) {
              FUN_0052de60(&local_10);
            }
            local_10 = FamRT::CUniversalString::vftable;
            QString::~QString(local_c);
            cVar1 = FUN_00568eb0(param_1);
            if ((cVar1 != '\0') && (cVar1 = FUN_0058e250(param_1), cVar1 != '\0')) {
              FUN_0052e840(&local_34);
              FUN_0052de60(&local_1c);
              FUN_0052de60(&local_24);
              local_24 = FamRT::CUniversalString::vftable;
              QString::~QString(local_20);
              local_1c = FamRT::CUniversalString::vftable;
              QString::~QString(local_18);
              FUN_0052e7d0();
              return 1;
            }
          }
          local_24 = FamRT::CUniversalString::vftable;
          this = local_20;
        }
        QString::~QString(this);
        local_1c = FamRT::CUniversalString::vftable;
        QString::~QString(local_18);
      }
      FUN_0052e7d0();
    }
  }
  return 0;
}

