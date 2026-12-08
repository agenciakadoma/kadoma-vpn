// rea decompile_all
// name: FUN_00528cd0
// address: 0x528cd0
// body: available
// range: 0x528cd0-0x528f9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00528cd0(int *param_1,int param_2,int param_3,int param_4,uint param_5,int *param_6)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint _Val;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int local_8;
  
  if (param_3 < 1) {
    uVar4 = param_1[1];
  }
  else {
    uVar4 = *(uint *)(param_2 + 4);
  }
  uVar5 = param_4 + 1;
  local_8 = 0;
  if (uVar5 < uVar4) {
    iVar3 = *param_1;
    iVar6 = 0;
    if (*(char *)(iVar3 + uVar5) == '/') {
      uVar5 = param_4 + 2;
      iVar6 = -1;
      if (uVar4 <= uVar5) {
        return 0;
      }
    }
    bVar1 = *(byte *)(iVar3 + uVar5);
    if (((0x40 < bVar1) && (bVar1 < 0x5b)) || ((0x60 < bVar1 && (bVar1 < 0x7b)))) {
      uVar5 = uVar5 + 1;
      if (uVar4 <= uVar5) goto LAB_00528d60;
      do {
        bVar1 = *(byte *)(iVar3 + uVar5);
        if ((((bVar1 < 0x41) || (0x5a < bVar1)) && ((bVar1 < 0x61 || (0x7a < bVar1)))) &&
           (((bVar1 < 0x30 || (0x39 < bVar1)) && (bVar1 != 0x2d)))) goto LAB_00528d60;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
      do {
        do {
          if (param_3 == 0) {
            return 0;
          }
          local_8 = local_8 + 1;
          if (param_3 <= local_8) {
            return 0;
          }
          uVar5 = *(uint *)(param_2 + local_8 * 8);
          uVar4 = *(uint *)(param_2 + 4 + local_8 * 8);
          if ((iVar6 == 0) || (iVar6 == 0x29)) {
            iVar6 = 1;
          }
          if (param_5 <= uVar5) {
            return 0;
          }
LAB_00528d60:
        } while (uVar4 <= uVar5);
        do {
          bVar1 = *(byte *)(*param_1 + uVar5);
          if ((bVar1 == 0xd) || (bVar1 == 10)) break;
          if (iVar6 < 0x29) {
            if ((((bVar1 == 0x20) || (bVar1 == 9)) || (bVar1 == 0xb)) || (bVar1 == 0xc)) {
              bVar7 = iVar6 == 0;
              iVar3 = 1;
LAB_00528f33:
              if (bVar7) {
                iVar6 = iVar3;
              }
              goto LAB_00528f36;
            }
            if (iVar6 < 3) {
              if (bVar1 == 0x3e) {
LAB_00528f84:
                if (uVar5 < param_5) {
                  *param_6 = uVar5 + 1;
                  return 1;
                }
                return 0;
              }
              if (((bVar1 == 0x2f) && (uVar5 + 1 < uVar4)) &&
                 (*(char *)(*param_1 + 1 + uVar5) == '>')) {
                uVar5 = uVar5 + 1;
                goto LAB_00528f84;
              }
            }
            if ((iVar6 != 1) && (iVar6 != 2)) {
LAB_00528e79:
              if (iVar6 != 3) {
                return 0;
              }
              if (bVar1 == 0x22) {
                iVar6 = 0x2b;
              }
              else if (bVar1 == 0x27) {
                iVar6 = 0x2a;
              }
              else {
                if ((bVar1 != 0) &&
                   (pcVar2 = strchr("\"\'=<>`",(int)(char)bVar1), pcVar2 != (char *)0x0)) {
                  return 0;
                }
                if (*(char *)(uVar5 + *param_1) == '\r') {
                  return 0;
                }
                if (*(char *)(uVar5 + *param_1) == '\n') {
                  return 0;
                }
                iVar6 = 0x29;
              }
              goto LAB_00528f36;
            }
            if (((bVar1 < 0x41) || (0x5a < bVar1)) &&
               ((((bVar1 < 0x61 || (0x7a < bVar1)) && (bVar1 != 0x5f)) && (bVar1 != 0x3a)))) {
              if (iVar6 == 2) {
                if (bVar1 != 0x3d) {
                  return 0;
                }
                iVar6 = 3;
                goto LAB_00528f36;
              }
              goto LAB_00528e79;
            }
            while (uVar5 = uVar5 + 1, uVar5 < uVar4) {
              _Val = (uint)*(char *)(uVar5 + *param_1);
              if ((((_Val < 0x41) || (0x5a < _Val)) && ((_Val < 0x61 || (0x7a < _Val)))) &&
                 (((_Val < 0x30 || (0x39 < _Val)) &&
                  ((*(char *)(uVar5 + *param_1) == '\0' ||
                   (pcVar2 = strchr("_.:-",_Val), pcVar2 == (char *)0x0)))))) break;
            }
            iVar6 = 2;
          }
          else {
            if (iVar6 == 0x29) {
              if (((bVar1 == 0x20) || (bVar1 == 9)) ||
                 ((bVar1 != 0 &&
                  (pcVar2 = strchr("\"\'=<>`",(int)(char)bVar1), pcVar2 != (char *)0x0)))) {
                uVar5 = uVar5 - 1;
                iVar6 = 0;
              }
            }
            else if (iVar6 == 0x2a) {
              if (bVar1 == 0x27) {
                iVar6 = 0;
              }
            }
            else if (iVar6 == 0x2b) {
              iVar3 = 0;
              bVar7 = bVar1 == 0x22;
              goto LAB_00528f33;
            }
LAB_00528f36:
            uVar5 = uVar5 + 1;
          }
        } while (uVar5 < uVar4);
      } while( true );
    }
  }
  return 0;
}

